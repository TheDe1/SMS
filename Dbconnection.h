#pragma once

using namespace System;
using namespace System::Data;
using namespace MySql::Data::MySqlClient;

namespace SMS {

    public ref class DB abstract sealed
    {
    public:

        static String^ ConnStr =
            "Server=localhost; port=3306; database=sms_db; uid=root; password=deuz;";

        static MySqlConnection^ GetConnection() {
            MySqlConnection^ conn = gcnew MySqlConnection(ConnStr);
            conn->Open();
            return conn;
        }

        static bool TestConnection() {
            try {
                MySqlConnection^ conn = gcnew MySqlConnection(ConnStr);
                conn->Open();
                conn->Close();
                return true;
            }
            catch (...) { return false; }
        }

        static int Execute(String^ sql) {
            MySqlConnection^ conn = gcnew MySqlConnection(ConnStr);
            try {
                conn->Open();
                MySqlCommand^ cmd = gcnew MySqlCommand(sql, conn);
                return cmd->ExecuteNonQuery();
            }
            finally {
                if (conn->State == ConnectionState::Open) conn->Close();
            }
        }

        static int ExecuteCmd(MySqlCommand^ cmd) {
            MySqlConnection^ conn = gcnew MySqlConnection(ConnStr);
            try {
                conn->Open();
                cmd->Connection = conn;
                return cmd->ExecuteNonQuery();
            }
            finally {
                if (conn->State == ConnectionState::Open) conn->Close();
            }
        }

        static DataTable^ Query(String^ sql) {
            MySqlConnection^ conn = gcnew MySqlConnection(ConnStr);
            try {
                conn->Open();
                MySqlDataAdapter^ da = gcnew MySqlDataAdapter(sql, conn);
                DataTable^ dt = gcnew DataTable();
                da->Fill(dt);
                return dt;
            }
            finally {
                if (conn->State == ConnectionState::Open) conn->Close();
            }
        }

        static Object^ Scalar(String^ sql) {
            MySqlConnection^ conn = gcnew MySqlConnection(ConnStr);
            try {
                conn->Open();
                MySqlCommand^ cmd = gcnew MySqlCommand(sql, conn);
                return cmd->ExecuteScalar();
            }
            finally {
                if (conn->State == ConnectionState::Open) conn->Close();
            }
        }
    };

}  // namespace SMS