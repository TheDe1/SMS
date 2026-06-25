#pragma once
// ── DocumentsForm.h  (UPDATED) ────────────────────────────────────────────────
// CHANGES IN THIS VERSION:
//   1. Grid Column1 now shows applicant_code (APL-DD-MM-YYYY-N) instead of the
//      internal INT applicant_id. All lookups use applicant_code (selectedCode).
//   2. date_of_birth is formatted DD/MM/YYYY via DATE_FORMAT in SQL.
//   3. APPROVAL FLOW:
//        - Calls GetNextScholarCode() stored procedure to generate a brand-new
//          SCH-DD-MM-YY-N code. The applicant_code is NEVER copied into
//          scholars.scholar_code — they are always different, independent IDs.
//        - The whole approval (insert into scholars + update applicants.status)
//          runs inside a single transaction for safety.
//   4. Duplicate-scholar guard and ReportForm refresh logic preserved.
// ─────────────────────────────────────────────────────────────────────────────
#include "Dbconnection.h"

namespace SMS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace System::IO;
	using namespace MySql::Data::MySqlClient;

	/// <summary>
	/// Summary for DocumentsForm
	/// </summary>
	public ref class DocumentsForm : public System::Windows::Forms::Form
	{
	public:
		DocumentsForm(void)
		{
			InitializeComponent();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~DocumentsForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::PictureBox^ pbDocumentCoe;
	private: System::Windows::Forms::PictureBox^ pbDocumentTor;
	protected:

	protected:

		// ── UPDATED: tracks the applicant_code (String) of the selected row ──────
	private:
		String^ selectedCode;

	private: System::Windows::Forms::PictureBox^ pbDocumentPhoto;

	private: System::Windows::Forms::Button^ btnDocumentSearch;

	private: System::Windows::Forms::TextBox^ txtDocumentSearch;

	private: System::Windows::Forms::Button^ btnDocumentApproved;
	private: System::Windows::Forms::Button^ btnDocumentReject;

	private: System::Windows::Forms::Button^ btnDocumentClear;
	private: System::Windows::Forms::OpenFileDialog^ openFileDialog1;
	private: System::Windows::Forms::DataGridView^ dgvDocument;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column3;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column4;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column5;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column6;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column7;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column8;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column9;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column10;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column11;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column12;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column13;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column14;



	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label5;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(DocumentsForm::typeid));
			this->pbDocumentCoe = (gcnew System::Windows::Forms::PictureBox());
			this->pbDocumentTor = (gcnew System::Windows::Forms::PictureBox());
			this->pbDocumentPhoto = (gcnew System::Windows::Forms::PictureBox());
			this->btnDocumentSearch = (gcnew System::Windows::Forms::Button());
			this->txtDocumentSearch = (gcnew System::Windows::Forms::TextBox());
			this->btnDocumentApproved = (gcnew System::Windows::Forms::Button());
			this->btnDocumentReject = (gcnew System::Windows::Forms::Button());
			this->btnDocumentClear = (gcnew System::Windows::Forms::Button());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->dgvDocument = (gcnew System::Windows::Forms::DataGridView());
			this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column3 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column4 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column5 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column6 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column7 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column8 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column9 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column10 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column11 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column12 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column13 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column14 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label5 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbDocumentCoe))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbDocumentTor))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbDocumentPhoto))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvDocument))->BeginInit();
			this->SuspendLayout();
			// 
			// pbDocumentCoe
			// 
			this->pbDocumentCoe->BackColor = System::Drawing::Color::White;
			this->pbDocumentCoe->Location = System::Drawing::Point(474, 29);
			this->pbDocumentCoe->Name = L"pbDocumentCoe";
			this->pbDocumentCoe->Size = System::Drawing::Size(361, 361);
			this->pbDocumentCoe->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pbDocumentCoe->TabIndex = 44;
			this->pbDocumentCoe->TabStop = false;
			// 
			// pbDocumentTor
			// 
			this->pbDocumentTor->BackColor = System::Drawing::Color::White;
			this->pbDocumentTor->Location = System::Drawing::Point(847, 29);
			this->pbDocumentTor->Name = L"pbDocumentTor";
			this->pbDocumentTor->Size = System::Drawing::Size(375, 361);
			this->pbDocumentTor->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pbDocumentTor->TabIndex = 45;
			this->pbDocumentTor->TabStop = false;
			// 
			// pbDocumentPhoto
			// 
			this->pbDocumentPhoto->BackColor = System::Drawing::Color::White;
			this->pbDocumentPhoto->Location = System::Drawing::Point(113, 84);
			this->pbDocumentPhoto->Name = L"pbDocumentPhoto";
			this->pbDocumentPhoto->Size = System::Drawing::Size(225, 151);
			this->pbDocumentPhoto->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pbDocumentPhoto->TabIndex = 46;
			this->pbDocumentPhoto->TabStop = false;
			// 
			// btnDocumentSearch
			// 
			this->btnDocumentSearch->BackColor = System::Drawing::Color::DimGray;
			this->btnDocumentSearch->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDocumentSearch->ForeColor = System::Drawing::Color::White;
			this->btnDocumentSearch->Location = System::Drawing::Point(259, 29);
			this->btnDocumentSearch->Name = L"btnDocumentSearch";
			this->btnDocumentSearch->Size = System::Drawing::Size(89, 27);
			this->btnDocumentSearch->TabIndex = 51;
			this->btnDocumentSearch->Text = L"SEARCH";
			this->btnDocumentSearch->UseVisualStyleBackColor = false;
			this->btnDocumentSearch->Click += gcnew System::EventHandler(this, &DocumentsForm::btnDocumentSearch_Click);
			this->btnDocumentSearch->MouseEnter += gcnew System::EventHandler(this, &DocumentsForm::Btn_MouseEnter);
			this->btnDocumentSearch->MouseLeave += gcnew System::EventHandler(this, &DocumentsForm::Btn_MouseLeave);
			// 
			// txtDocumentSearch
			// 
			this->txtDocumentSearch->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtDocumentSearch->Location = System::Drawing::Point(34, 29);
			this->txtDocumentSearch->Name = L"txtDocumentSearch";
			this->txtDocumentSearch->Size = System::Drawing::Size(219, 27);
			this->txtDocumentSearch->TabIndex = 50;
			// 
			// btnDocumentApproved
			// 
			this->btnDocumentApproved->BackColor = System::Drawing::Color::LimeGreen;
			this->btnDocumentApproved->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDocumentApproved->ForeColor = System::Drawing::Color::White;
			this->btnDocumentApproved->Location = System::Drawing::Point(113, 270);
			this->btnDocumentApproved->Name = L"btnDocumentApproved";
			this->btnDocumentApproved->Size = System::Drawing::Size(225, 35);
			this->btnDocumentApproved->TabIndex = 53;
			this->btnDocumentApproved->Text = L"APPROVED APPLICANT";
			this->btnDocumentApproved->UseVisualStyleBackColor = false;
			this->btnDocumentApproved->Click += gcnew System::EventHandler(this, &DocumentsForm::btnDocumentApproved_Click);
			this->btnDocumentApproved->MouseEnter += gcnew System::EventHandler(this, &DocumentsForm::Btn_MouseEnter);
			this->btnDocumentApproved->MouseLeave += gcnew System::EventHandler(this, &DocumentsForm::Btn_MouseLeave);
			// 
			// btnDocumentReject
			// 
			this->btnDocumentReject->BackColor = System::Drawing::Color::Black;
			this->btnDocumentReject->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDocumentReject->ForeColor = System::Drawing::Color::Red;
			this->btnDocumentReject->Location = System::Drawing::Point(113, 338);
			this->btnDocumentReject->Name = L"btnDocumentReject";
			this->btnDocumentReject->Size = System::Drawing::Size(225, 35);
			this->btnDocumentReject->TabIndex = 54;
			this->btnDocumentReject->Text = L"REJECT APPLICANT";
			this->btnDocumentReject->UseVisualStyleBackColor = false;
			this->btnDocumentReject->Click += gcnew System::EventHandler(this, &DocumentsForm::btnDocumentReject_Click);
			this->btnDocumentReject->MouseEnter += gcnew System::EventHandler(this, &DocumentsForm::Btn_MouseEnter);
			this->btnDocumentReject->MouseLeave += gcnew System::EventHandler(this, &DocumentsForm::Btn_MouseLeave);
			// 
			// btnDocumentClear
			// 
			this->btnDocumentClear->BackColor = System::Drawing::Color::IndianRed;
			this->btnDocumentClear->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDocumentClear->ForeColor = System::Drawing::Color::White;
			this->btnDocumentClear->Location = System::Drawing::Point(354, 29);
			this->btnDocumentClear->Name = L"btnDocumentClear";
			this->btnDocumentClear->Size = System::Drawing::Size(89, 27);
			this->btnDocumentClear->TabIndex = 55;
			this->btnDocumentClear->Text = L"CLEAR";
			this->btnDocumentClear->UseVisualStyleBackColor = false;
			this->btnDocumentClear->Click += gcnew System::EventHandler(this, &DocumentsForm::btnDocumentClear_Click);
			this->btnDocumentClear->MouseEnter += gcnew System::EventHandler(this, &DocumentsForm::Btn_MouseEnter);
			this->btnDocumentClear->MouseLeave += gcnew System::EventHandler(this, &DocumentsForm::Btn_MouseLeave);
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->FileName = L"openFileDialog1";
			// 
			// dgvDocument
			// 
			this->dgvDocument->BackgroundColor = System::Drawing::Color::FloralWhite;
			this->dgvDocument->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvDocument->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(14) {
				this->Column1,
					this->Column2, this->Column3, this->Column4, this->Column5, this->Column6, this->Column7, this->Column8, this->Column9, this->Column10,
					this->Column11, this->Column12, this->Column13, this->Column14
			});
			this->dgvDocument->Location = System::Drawing::Point(12, 396);
			this->dgvDocument->Name = L"dgvDocument";
			this->dgvDocument->RowHeadersWidth = 51;
			this->dgvDocument->RowTemplate->Height = 24;
			this->dgvDocument->Size = System::Drawing::Size(1210, 267);
			this->dgvDocument->TabIndex = 56;
			this->dgvDocument->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &DocumentsForm::dgvDocument_CellClick);
			// 
			// Column1
			// 
			this->Column1->HeaderText = L"APPLICANT ID.";
			this->Column1->MinimumWidth = 6;
			this->Column1->Name = L"Column1";
			this->Column1->Width = 155;
			// 
			// Column2
			// 
			this->Column2->HeaderText = L"FULL NAME:";
			this->Column2->MinimumWidth = 6;
			this->Column2->Name = L"Column2";
			this->Column2->Width = 125;
			// 
			// Column3
			// 
			this->Column3->HeaderText = L"DATE OF BIRTH";
			this->Column3->MinimumWidth = 6;
			this->Column3->Name = L"Column3";
			this->Column3->Width = 125;
			// 
			// Column4
			// 
			this->Column4->HeaderText = L"AGE";
			this->Column4->MinimumWidth = 6;
			this->Column4->Name = L"Column4";
			this->Column4->Width = 125;
			// 
			// Column5
			// 
			this->Column5->HeaderText = L"SEX:";
			this->Column5->MinimumWidth = 6;
			this->Column5->Name = L"Column5";
			this->Column5->Width = 125;
			// 
			// Column6
			// 
			this->Column6->HeaderText = L"CONTACT_NO:";
			this->Column6->MinimumWidth = 6;
			this->Column6->Name = L"Column6";
			this->Column6->Width = 125;
			// 
			// Column7
			// 
			this->Column7->HeaderText = L"ADDRESS:";
			this->Column7->MinimumWidth = 6;
			this->Column7->Name = L"Column7";
			this->Column7->Width = 125;
			// 
			// Column8
			// 
			this->Column8->HeaderText = L"SCHOOL_NAME:";
			this->Column8->MinimumWidth = 6;
			this->Column8->Name = L"Column8";
			this->Column8->Width = 125;
			// 
			// Column9
			// 
			this->Column9->HeaderText = L"SHS_STRAND";
			this->Column9->MinimumWidth = 6;
			this->Column9->Name = L"Column9";
			this->Column9->Width = 125;
			// 
			// Column10
			// 
			this->Column10->HeaderText = L"GWA_GPA";
			this->Column10->MinimumWidth = 6;
			this->Column10->Name = L"Column10";
			this->Column10->Width = 125;
			// 
			// Column11
			// 
			this->Column11->HeaderText = L"INCOME";
			this->Column11->MinimumWidth = 6;
			this->Column11->Name = L"Column11";
			this->Column11->Width = 125;
			// 
			// Column12
			// 
			this->Column12->HeaderText = L"PHOTO";
			this->Column12->MinimumWidth = 6;
			this->Column12->Name = L"Column12";
			this->Column12->Width = 125;
			// 
			// Column13
			// 
			this->Column13->HeaderText = L"FORM_137";
			this->Column13->MinimumWidth = 6;
			this->Column13->Name = L"Column13";
			this->Column13->Width = 125;
			// 
			// Column14
			// 
			this->Column14->HeaderText = L"COE";
			this->Column14->MinimumWidth = 6;
			this->Column14->Name = L"Column14";
			this->Column14->Width = 125;
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::DimGray;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
			this->label3->ForeColor = System::Drawing::Color::DarkGray;
			this->label3->Location = System::Drawing::Point(149, 63);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(161, 18);
			this->label3->TabIndex = 63;
			this->label3->Text = L"APPLICANT PHOTO";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->BackColor = System::Drawing::Color::DimGray;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
			this->label4->ForeColor = System::Drawing::Color::DarkGray;
			this->label4->Location = System::Drawing::Point(950, 8);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(201, 18);
			this->label4->TabIndex = 64;
			this->label4->Text = L"UPLOAD FORM 137/TOR";
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->BackColor = System::Drawing::Color::DimGray;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
			this->label5->ForeColor = System::Drawing::Color::DarkGray;
			this->label5->Location = System::Drawing::Point(596, 10);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(138, 18);
			this->label5->TabIndex = 65;
			this->label5->Text = L"APPLICANT COE";
			// 
			// DocumentsForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::DimGray;
			this->ClientSize = System::Drawing::Size(1234, 658);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->dgvDocument);
			this->Controls->Add(this->btnDocumentClear);
			this->Controls->Add(this->btnDocumentReject);
			this->Controls->Add(this->btnDocumentApproved);
			this->Controls->Add(this->btnDocumentSearch);
			this->Controls->Add(this->txtDocumentSearch);
			this->Controls->Add(this->pbDocumentPhoto);
			this->Controls->Add(this->pbDocumentTor);
			this->Controls->Add(this->pbDocumentCoe);
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->Name = L"DocumentsForm";
			this->Text = L"DocumentsForm";
			this->Load += gcnew System::EventHandler(this, &DocumentsForm::DocumentsForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbDocumentCoe))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbDocumentTor))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbDocumentPhoto))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvDocument))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion


	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label13_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label13_Click_1(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void label2_Click(System::Object^ sender, System::EventArgs^ e) {
	}


	private: System::Void DocumentsForm_Load(System::Object^ sender, System::EventArgs^ e)
	{
		selectedCode = "";
		dgvDocument->ReadOnly = true;
		dgvDocument->SelectionMode = DataGridViewSelectionMode::FullRowSelect;
		dgvDocument->MultiSelect = false;
		LoadPendingApplicants(L"");
	}


	private: void LoadBlobIntoPictureBox(PictureBox^ pb, MySqlDataReader^ rd, int col)
	{
		if (!rd->IsDBNull(col)) {
			cli::array<Byte>^ bytes = (cli::array<Byte>^)rd[col];
			MemoryStream^ ms = gcnew MemoryStream(bytes);
			pb->Image = System::Drawing::Image::FromStream(ms);
			pb->SizeMode = PictureBoxSizeMode::Zoom;
		}
		else {
			pb->Image = nullptr;
		}
	}

		   // ── UPDATED: SELECT applicant_code instead of applicant_id; format DOB ──────
	private: void LoadPendingApplicants(String^ search)
	{
		try {
			String^ sql =
				"SELECT applicant_code, fullname, "
				"DATE_FORMAT(date_of_birth, '%d/%m/%Y') AS date_of_birth, "
				"age, sex, "
				"contact_no, address, school_name, shs_strand, gwa_gpa, income, "
				"CASE WHEN photo   IS NOT NULL THEN 'YES' ELSE 'NO' END, "
				"CASE WHEN form137 IS NOT NULL THEN 'YES' ELSE 'NO' END, "
				"CASE WHEN coe     IS NOT NULL THEN 'YES' ELSE 'NO' END "
				"FROM applicants WHERE status = 'PENDING' ";

			if (search->Length > 0)
				sql += "AND fullname LIKE '%" + search->Replace("'", "''") + "%' ";

			sql += "ORDER BY applicant_id DESC";

			DataTable^ dt = DB::Query(sql);
			dgvDocument->Rows->Clear();
			for each (DataRow ^ row in dt->Rows) {
				dgvDocument->Rows->Add(
					row[0], row[1], row[2], row[3],
					row[4], row[5], row[6], row[7],
					row[8], row[9], row[10],
					row[11], row[12], row[13]
				);
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading applicants:\n" + ex->Message,
				"Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}

		   // ── UPDATED: look up images by applicant_code instead of int id ─────────────
	private: void ShowDocumentImages(String^ applicantCode)
	{
		pbDocumentPhoto->Image = nullptr;
		pbDocumentCoe->Image = nullptr;
		pbDocumentTor->Image = nullptr;

		if (applicantCode == nullptr || applicantCode->Length == 0) return;

		MySqlConnection^ conn = nullptr;
		try {
			conn = gcnew MySqlConnection(DB::ConnStr);
			conn->Open();
			MySqlCommand^ cmd = gcnew MySqlCommand(
				"SELECT photo, coe, form137 "
				"FROM applicants WHERE applicant_code = @code LIMIT 1", conn);
			cmd->Parameters->AddWithValue("@code", applicantCode);
			MySqlDataReader^ rd = cmd->ExecuteReader();
			if (rd->Read()) {
				LoadBlobIntoPictureBox(pbDocumentPhoto, rd, 0);  // photo
				LoadBlobIntoPictureBox(pbDocumentCoe, rd, 1);  // coe
				LoadBlobIntoPictureBox(pbDocumentTor, rd, 2);  // form137 / TOR
			}
			rd->Close();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Error loading images:\n" + ex->Message,
				"Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
		finally {
			if (conn != nullptr &&
				conn->State == System::Data::ConnectionState::Open)
				conn->Close();
		}
	}

		   // ── FIX: Helper to find and refresh the ReportForm if it is loaded in the panel ──
	private: void TryRefreshReportForm()
	{
		try {
			Control^ parent = this->Parent;  // panel1
			if (parent == nullptr) return;
			Control^ mainForm = parent->Parent;  // MainForm
			if (mainForm == nullptr) return;

			for each (Control ^ ctrl in parent->Controls) {
				Type^ t = ctrl->GetType();
				if (t->Name == "ReportForm") {
					System::Reflection::MethodInfo^ mi = t->GetMethod("RefreshCounts");
					if (mi != nullptr) {
						mi->Invoke(ctrl, nullptr);
					}
					break;
				}
			}
		}
		catch (...) {
			// Silently ignore - refresh is best-effort
		}
	}

		   // ── UPDATED: capture applicant_code instead of applicant_id ────────────────
	private: System::Void dgvDocument_CellClick(System::Object^ sender,
		DataGridViewCellEventArgs^ e)
	{
		if (e->RowIndex < 0) return;
		DataGridViewRow^ row = dgvDocument->Rows[e->RowIndex];
		if (row->Cells[0]->Value == nullptr) return;

		selectedCode = row->Cells[0]->Value->ToString();
		ShowDocumentImages(selectedCode);
	}

		   // ── SEARCH ────────────────────────────────────────────────────────────────
	private: System::Void btnDocumentSearch_Click(System::Object^ sender, System::EventArgs^ e)
	{
		String^ name = txtDocumentSearch->Text->Trim();
		LoadPendingApplicants(name);

		if (name->Length > 0 && dgvDocument->Rows->Count > 0) {
			Object^ v = dgvDocument->Rows[0]->Cells[0]->Value;
			if (v != nullptr) {
				selectedCode = v->ToString();
				ShowDocumentImages(selectedCode);
			}
		}
		else if (name->Length == 0) {
			selectedCode = "";
			pbDocumentPhoto->Image = nullptr;
			pbDocumentCoe->Image = nullptr;
			pbDocumentTor->Image = nullptr;
		}
	}


	private: String^ GetNextScholarCode(MySqlConnection^ conn, MySqlTransaction^ txn)
	{
		MySqlCommand^ spCmd = gcnew MySqlCommand("GetNextScholarCode", conn);
		spCmd->CommandType = System::Data::CommandType::StoredProcedure;
		spCmd->Transaction = txn;   // FIX: bind to the active transaction

		MySqlParameter^ outParam = gcnew MySqlParameter("out_code", MySqlDbType::VarChar, 25);
		outParam->Direction = System::Data::ParameterDirection::Output;
		spCmd->Parameters->Add(outParam);

		spCmd->ExecuteNonQuery();
		return spCmd->Parameters["out_code"]->Value->ToString();
	}


	private: System::Void btnDocumentApproved_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (selectedCode == nullptr || selectedCode->Length == 0) {
			MessageBox::Show("Please select an applicant row first.",
				"No Selection", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		if (MessageBox::Show(
			"Approve this applicant?",
			"Confirm Approval",
			MessageBoxButtons::YesNo, MessageBoxIcon::Question)
			!= System::Windows::Forms::DialogResult::Yes)
			return;

		MySqlConnection^ conn = nullptr;
		MySqlTransaction^ txn = nullptr;
		try {
			conn = gcnew MySqlConnection(DB::ConnStr);
			conn->Open();
			txn = conn->BeginTransaction();


			MySqlCommand^ chkStatus = gcnew MySqlCommand(
				"SELECT status FROM applicants WHERE applicant_code = @code LIMIT 1", conn, txn);
			chkStatus->Parameters->AddWithValue("@code", selectedCode);
			Object^ statusObj = chkStatus->ExecuteScalar();

			if (statusObj == nullptr) {
				MessageBox::Show("Applicant not found.", "Error",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
				txn->Rollback();
				LoadPendingApplicants(L"");
				return;
			}

			if (statusObj->ToString() != "PENDING") {
				MessageBox::Show(
					"This applicant has already been processed (status: " + statusObj->ToString() + ").\nDuplicate approval blocked.",
					"Already Processed", MessageBoxButtons::OK, MessageBoxIcon::Warning);
				txn->Rollback();
				LoadPendingApplicants(L"");
				return;
			}

			// ── Step 1: generate a brand-new, independent scholar code ────────────
			String^ newScholarCode = GetNextScholarCode(conn, txn);

			// ── Step 2: copy applicant -> scholars, inserting the NEW scholar_code ─
			// applicant_code is intentionally NOT copied anywhere into the
			// scholars row — scholar_code is always freshly generated.
			String^ insertSql =
				"INSERT INTO scholars "
				"(scholar_code, fullname, date_of_birth, age, sex, contact_no, address, "
				" school_name, shs_strand, gwa_gpa, income, "
				" photo, form137, coe, status, payment_status, created_at) "
				"SELECT @scode, fullname, date_of_birth, age, sex, contact_no, address, "
				"       school_name, shs_strand, gwa_gpa, income, "
				"       photo, form137, coe, 'APPROVED', 'UNPAID', NOW() "
				"FROM applicants WHERE applicant_code = @code";

			MySqlCommand^ ins = gcnew MySqlCommand(insertSql, conn, txn);
			ins->Parameters->AddWithValue("@scode", newScholarCode);
			ins->Parameters->AddWithValue("@code", selectedCode);
			ins->ExecuteNonQuery();

			// ── Step 3: mark applicant as APPROVED ─────────────────────────────────
			MySqlCommand^ upd = gcnew MySqlCommand(
				"UPDATE applicants SET status = 'APPROVED' "
				"WHERE applicant_code = @code", conn, txn);
			upd->Parameters->AddWithValue("@code", selectedCode);
			upd->ExecuteNonQuery();

			txn->Commit();

			MessageBox::Show(
				"Applicant APPROVED and added to Scholars.\n\n"
				"Applicant ID: " + selectedCode + "\n"
				"New Scholar ID: " + newScholarCode,
				"Approved", MessageBoxButtons::OK, MessageBoxIcon::Information);

			selectedCode = "";
			pbDocumentPhoto->Image = nullptr;
			pbDocumentCoe->Image = nullptr;
			pbDocumentTor->Image = nullptr;
			LoadPendingApplicants(L"");

			// FIX: Refresh ReportForm counts immediately if it is currently active
			TryRefreshReportForm();
		}
		catch (Exception^ ex) {
			if (txn != nullptr) {
				try { txn->Rollback(); }
				catch (...) {}
			}
			MessageBox::Show("Approval failed:\n" + ex->Message,
				"Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
		finally {
			if (conn != nullptr &&
				conn->State == System::Data::ConnectionState::Open)
				conn->Close();
		}
	}

		   // ── UPDATED: use applicant_code instead of applicant_id ─────────────────────
	private: System::Void btnDocumentReject_Click(System::Object^ sender, System::EventArgs^ e)
	{
		if (selectedCode == nullptr || selectedCode->Length == 0) {
			MessageBox::Show("Please select an applicant row first.",
				"No Selection", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		if (MessageBox::Show(
			"Reject this applicant? This cannot be undone.",
			"Confirm Rejection",
			MessageBoxButtons::YesNo, MessageBoxIcon::Warning)
			!= System::Windows::Forms::DialogResult::Yes)
			return;

		MySqlConnection^ conn = nullptr;
		try {
			conn = gcnew MySqlConnection(DB::ConnStr);
			conn->Open();
			MySqlCommand^ cmd = gcnew MySqlCommand(
				"UPDATE applicants SET status = 'REJECTED' "
				"WHERE applicant_code = @code", conn);
			cmd->Parameters->AddWithValue("@code", selectedCode);
			cmd->ExecuteNonQuery();

			MessageBox::Show("Applicant REJECTED.",
				"Rejected", MessageBoxButtons::OK, MessageBoxIcon::Information);

			selectedCode = "";
			pbDocumentPhoto->Image = nullptr;
			pbDocumentCoe->Image = nullptr;
			pbDocumentTor->Image = nullptr;
			LoadPendingApplicants(L"");

			// FIX: Refresh ReportForm — pending count decreases after rejection too
			TryRefreshReportForm();
		}
		catch (Exception^ ex) {
			MessageBox::Show("Rejection failed:\n" + ex->Message,
				"Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
		finally {
			if (conn != nullptr &&
				conn->State == System::Data::ConnectionState::Open)
				conn->Close();
		}
	}

		   // ── CLEAR ─────────────────────────────────────────────────────────────────
	private: System::Void btnDocumentClear_Click(System::Object^ sender, System::EventArgs^ e)
	{
		txtDocumentSearch->Clear();
		pbDocumentPhoto->Image = nullptr;
		pbDocumentCoe->Image = nullptr;
		pbDocumentTor->Image = nullptr;
		selectedCode = "";
		LoadPendingApplicants(L"");
	}


		   // ── Hover highlight handlers ─────────────────────────────────────────
		   System::Void Btn_MouseEnter(System::Object^ sender, System::EventArgs^ e)
		   {
			   Button^ btn = safe_cast<Button^>(sender);
			   btn->Tag = btn->BackColor;
			   Color orig = btn->BackColor;
			   if (orig == Color::DodgerBlue)
				   btn->BackColor = Color::DeepSkyBlue;
			   else if (orig == Color::DimGray)
				   btn->BackColor = Color::FromArgb(160, 160, 160);
			   else if (orig == Color::Orange)
				   btn->BackColor = Color::FromArgb(255, 179, 71);
			   else if (orig == Color::Black)
				   btn->BackColor = Color::FromArgb(30, 80, 140);
			   else if (orig == Color::Yellow)
				   btn->BackColor = Color::FromArgb(255, 230, 80);
			   else if (orig == Color::IndianRed)
				   btn->BackColor = Color::FromArgb(255, 100, 100);
			   else if (orig == Color::LimeGreen)
				   btn->BackColor = Color::FromArgb(57, 255, 20);
			   else if (orig == Color::Red)
				   btn->BackColor = Color::FromArgb(255, 80, 80);
			   else
				   btn->BackColor = Color::FromArgb(
					   Math::Min(255, orig.R + 40),
					   Math::Min(255, orig.G + 40),
					   Math::Min(255, orig.B + 40));
		   }

		   System::Void Btn_MouseLeave(System::Object^ sender, System::EventArgs^ e)
		   {
			   Button^ btn = safe_cast<Button^>(sender);
			   if (btn->Tag != nullptr)
				   btn->BackColor = safe_cast<Color>(btn->Tag);
		   }
	};
}