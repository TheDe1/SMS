#pragma once
//LOGIN FORM CODE

#include "Dbconnection.h"
namespace SMS {


	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;
	using namespace MySql::Data::MySqlClient;
	using namespace System::Reflection;

	/// <summary>
	/// Summary for LoginForm
	/// </summary>
	public ref class LoginForm : public System::Windows::Forms::Form
	{
	public:
		LoginForm(void)
		{
			InitializeComponent();
			//
			//TODO: Add the constructor code here
			//
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~LoginForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ txtUsername;
	private: System::Windows::Forms::TextBox^ txtPassword;
	private: System::Windows::Forms::Label^ lblUsername;
	private: System::Windows::Forms::Label^ lblPassword;
	protected:

	protected:



	private: System::Windows::Forms::Button^ btnLogin;
	private: System::Windows::Forms::CheckBox^ chkPassword;


	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Label^ lblTitle;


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
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(LoginForm::typeid));
			this->txtUsername = (gcnew System::Windows::Forms::TextBox());
			this->txtPassword = (gcnew System::Windows::Forms::TextBox());
			this->lblUsername = (gcnew System::Windows::Forms::Label());
			this->lblPassword = (gcnew System::Windows::Forms::Label());
			this->btnLogin = (gcnew System::Windows::Forms::Button());
			this->chkPassword = (gcnew System::Windows::Forms::CheckBox());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->lblTitle = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// txtUsername
			// 
			this->txtUsername->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtUsername->Location = System::Drawing::Point(251, 78);
			this->txtUsername->Name = L"txtUsername";
			this->txtUsername->Size = System::Drawing::Size(217, 27);
			this->txtUsername->TabIndex = 0;
			// 
			// txtPassword
			// 
			this->txtPassword->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtPassword->Location = System::Drawing::Point(252, 157);
			this->txtPassword->Name = L"txtPassword";
			this->txtPassword->Size = System::Drawing::Size(217, 27);
			this->txtPassword->TabIndex = 1;
			this->txtPassword->UseSystemPasswordChar = true;
			// 
			// lblUsername
			// 
			this->lblUsername->AutoSize = true;
			this->lblUsername->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblUsername->ForeColor = System::Drawing::Color::White;
			this->lblUsername->Location = System::Drawing::Point(248, 43);
			this->lblUsername->Name = L"lblUsername";
			this->lblUsername->Size = System::Drawing::Size(90, 18);
			this->lblUsername->TabIndex = 2;
			this->lblUsername->Text = L"Username:";
			// 
			// lblPassword
			// 
			this->lblPassword->AutoSize = true;
			this->lblPassword->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblPassword->ForeColor = System::Drawing::Color::White;
			this->lblPassword->Location = System::Drawing::Point(251, 124);
			this->lblPassword->Name = L"lblPassword";
			this->lblPassword->Size = System::Drawing::Size(88, 18);
			this->lblPassword->TabIndex = 3;
			this->lblPassword->Text = L"Password:";
			// 
			// btnLogin
			// 
			this->btnLogin->BackColor = System::Drawing::Color::DodgerBlue;
			this->btnLogin->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnLogin->ForeColor = System::Drawing::Color::Black;
			this->btnLogin->Location = System::Drawing::Point(409, 201);
			this->btnLogin->Name = L"btnLogin";
			this->btnLogin->Size = System::Drawing::Size(88, 27);
			this->btnLogin->TabIndex = 4;
			this->btnLogin->Text = L"Log-In";
			this->btnLogin->UseVisualStyleBackColor = false;
			this->btnLogin->Click += gcnew System::EventHandler(this, &LoginForm::btnLogin_Click);
			this->btnLogin->MouseEnter += gcnew System::EventHandler(this, &LoginForm::Btn_MouseEnter);
			this->btnLogin->MouseLeave += gcnew System::EventHandler(this, &LoginForm::Btn_MouseLeave);
			// 
			// chkPassword
			// 
			this->chkPassword->AutoSize = true;
			this->chkPassword->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->chkPassword->ForeColor = System::Drawing::Color::White;
			this->chkPassword->Location = System::Drawing::Point(251, 190);
			this->chkPassword->Name = L"chkPassword";
			this->chkPassword->Size = System::Drawing::Size(130, 19);
			this->chkPassword->TabIndex = 5;
			this->chkPassword->Text = L"Show Password";
			this->chkPassword->UseVisualStyleBackColor = true;
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(0, -19);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(200, 272);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 6;
			this->pictureBox1->TabStop = false;
			// 
			// lblTitle
			// 
			this->lblTitle->AutoSize = true;
			this->lblTitle->Font = (gcnew System::Drawing::Font(L"Stencil", 9, System::Drawing::FontStyle::Italic, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitle->ForeColor = System::Drawing::Color::White;
			this->lblTitle->Location = System::Drawing::Point(228, 9);
			this->lblTitle->Name = L"lblTitle";
			this->lblTitle->Size = System::Drawing::Size(269, 18);
			this->lblTitle->TabIndex = 7;
			this->lblTitle->Text = L"SCHOLARSHIP MANAGEMENT SYSTEM";
			this->lblTitle->Click += gcnew System::EventHandler(this, &LoginForm::lblTitle_Click);
			// 
			// LoginForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::DimGray;
			this->ClientSize = System::Drawing::Size(522, 240);
			this->Controls->Add(this->lblTitle);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->chkPassword);
			this->Controls->Add(this->btnLogin);
			this->Controls->Add(this->lblPassword);
			this->Controls->Add(this->lblUsername);
			this->Controls->Add(this->txtPassword);
			this->Controls->Add(this->txtUsername);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->MaximumSize = System::Drawing::Size(540, 287);
			this->Name = L"LoginForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"LoginForm";
			this->Load += gcnew System::EventHandler(this, &LoginForm::LoginForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}

#pragma endregion

		// Method declarations (implementations moved below to avoid circular-include issues)
		System::Void chkPassword_CheckedChanged(Object^, EventArgs^);
		System::Void btnLogin_Click(Object^, EventArgs^);
		System::Void OnMainFormClosed(Object^ sender, FormClosedEventArgs^ e);
	private:
		System::Void LoginForm_Load(System::Object^ sender, System::EventArgs^ e);
	private: System::Void lblTitle_Click(System::Object^ sender, System::EventArgs^ e) {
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

namespace SMS {

	// ── Show / hide password ──────────────────────────────────────────────
	System::Void LoginForm::chkPassword_CheckedChanged(Object^, EventArgs^) {
		txtPassword->UseSystemPasswordChar = !chkPassword->Checked;
	}

	// ── LOGIN ─────────────────────────────────────────────────────────────
	System::Void LoginForm::btnLogin_Click(Object^, EventArgs^)
	{
		String^ uname = txtUsername->Text->Trim();
		String^ upass = txtPassword->Text->Trim();

		if (uname->Length == 0 || upass->Length == 0) {
			MessageBox::Show("Please enter username and password.",
				"Login", MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		try {
			MySqlConnection^ conn = gcnew MySqlConnection(DB::ConnStr);
			conn->Open();

			String^ sql = "SELECT COUNT(*) FROM users WHERE username=@u AND password=@p";
			MySqlCommand^ cmd = gcnew MySqlCommand(sql, conn);
			cmd->Parameters->AddWithValue("@u", uname);
			cmd->Parameters->AddWithValue("@p", upass);

			int count = Convert::ToInt32(cmd->ExecuteScalar());
			conn->Close();

			if (count > 0) {
	

				Object^ obj = System::Reflection::Assembly::GetExecutingAssembly()->CreateInstance("SMS.MainForm");
				Form^ main = nullptr;
				if (obj != nullptr) {
					main = safe_cast<Form^>(obj);
				}

				if (main != nullptr) {
					main->Show();
					this->Hide();
					main->FormClosed += gcnew FormClosedEventHandler(this, &LoginForm::OnMainFormClosed);
				}
				else {
					MessageBox::Show("Failed to open main form.",
						"Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
				}
			}
			else {
				MessageBox::Show("Invalid username or password.",
					"Login Failed", MessageBoxButtons::OK, MessageBoxIcon::Error);
				txtPassword->Clear();
				txtPassword->Focus();
			}
		}
		catch (Exception^ ex) {
			MessageBox::Show("Connection Failed:\n" + ex->Message,
				"Database Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
		}
	}


	System::Void LoginForm::OnMainFormClosed(Object^ sender, FormClosedEventArgs^ e) {
		Application::Exit();
	}

	System::Void LoginForm::LoginForm_Load(System::Object^ sender, System::EventArgs^ e)
	{

		this->chkPassword->CheckedChanged += gcnew System::EventHandler(this, &LoginForm::chkPassword_CheckedChanged);


		this->txtUsername->Focus();
		this->txtPassword->UseSystemPasswordChar = true;
	}
}