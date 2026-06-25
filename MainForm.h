#pragma once
#include "Dbconnection.h"
#include "ApplicationForm.h"
#include "ApplicantsForm.h"
#include "DocumentsForm.h"
#include "ScholarsForm.h"
#include "ReportForm.h"
#include "LoginForm.h"


namespace SMS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;


	public ref class MainForm : public System::Windows::Forms::Form
	{
	public:
		MainForm(void)
		{
			InitializeComponent();
		}

	protected:
		~MainForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Panel^ panel1;
	protected:
	private: System::Windows::Forms::PictureBox^ pictureBox1;
	private: System::Windows::Forms::Button^ btnApplication;
	private: System::Windows::Forms::Button^ btnApplicants;
	private: System::Windows::Forms::Button^ btnDocuments;
	private: System::Windows::Forms::Button^ btnLogout;
	private: System::Windows::Forms::Button^ btnDashboard;

	private: System::Windows::Forms::Button^ btnScholars;
	private: System::Windows::Forms::Label^ lblTitle;



	private:
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MainForm::typeid));
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->btnDashboard = (gcnew System::Windows::Forms::Button());
			this->btnScholars = (gcnew System::Windows::Forms::Button());
			this->btnApplication = (gcnew System::Windows::Forms::Button());
			this->btnApplicants = (gcnew System::Windows::Forms::Button());
			this->btnDocuments = (gcnew System::Windows::Forms::Button());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			this->btnLogout = (gcnew System::Windows::Forms::Button());
			this->lblTitle = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::DimGray;
			this->panel1->Location = System::Drawing::Point(176, 59);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(1267, 705);
			this->panel1->TabIndex = 0;
			this->panel1->Paint += gcnew System::Windows::Forms::PaintEventHandler(this, &MainForm::panel1_Paint);
			// 
			// btnDashboard
			// 
			this->btnDashboard->BackColor = System::Drawing::Color::Black;
			this->btnDashboard->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDashboard->ForeColor = System::Drawing::Color::White;
			this->btnDashboard->Location = System::Drawing::Point(12, 198);
			this->btnDashboard->Name = L"btnDashboard";
			this->btnDashboard->Size = System::Drawing::Size(158, 42);
			this->btnDashboard->TabIndex = 4;
			this->btnDashboard->Text = L"DASHBOARD";
			this->btnDashboard->UseVisualStyleBackColor = false;
			this->btnDashboard->Click += gcnew System::EventHandler(this, &MainForm::btnReport_Click);
			this->btnDashboard->MouseEnter += gcnew System::EventHandler(this, &MainForm::NavBtn_MouseEnter);
			this->btnDashboard->MouseLeave += gcnew System::EventHandler(this, &MainForm::NavBtn_MouseLeave);
			// 
			// btnScholars
			// 
			this->btnScholars->BackColor = System::Drawing::Color::Black;
			this->btnScholars->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnScholars->ForeColor = System::Drawing::Color::White;
			this->btnScholars->Location = System::Drawing::Point(12, 390);
			this->btnScholars->Name = L"btnScholars";
			this->btnScholars->Size = System::Drawing::Size(158, 42);
			this->btnScholars->TabIndex = 5;
			this->btnScholars->Text = L"SCHOLARS";
			this->btnScholars->UseVisualStyleBackColor = false;
			this->btnScholars->Click += gcnew System::EventHandler(this, &MainForm::btnScholars_Click);
			this->btnScholars->MouseEnter += gcnew System::EventHandler(this, &MainForm::NavBtn_MouseEnter);
			this->btnScholars->MouseLeave += gcnew System::EventHandler(this, &MainForm::NavBtn_MouseLeave);
			// 
			// btnApplication
			// 
			this->btnApplication->BackColor = System::Drawing::Color::Black;
			this->btnApplication->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnApplication->ForeColor = System::Drawing::Color::White;
			this->btnApplication->Location = System::Drawing::Point(12, 246);
			this->btnApplication->Name = L"btnApplication";
			this->btnApplication->Size = System::Drawing::Size(158, 42);
			this->btnApplication->TabIndex = 0;
			this->btnApplication->Text = L"APPLICATION";
			this->btnApplication->UseVisualStyleBackColor = false;
			this->btnApplication->Click += gcnew System::EventHandler(this, &MainForm::btnApplication_Click);
			this->btnApplication->MouseEnter += gcnew System::EventHandler(this, &MainForm::NavBtn_MouseEnter);
			this->btnApplication->MouseLeave += gcnew System::EventHandler(this, &MainForm::NavBtn_MouseLeave);
			// 
			// btnApplicants
			// 
			this->btnApplicants->BackColor = System::Drawing::Color::Black;
			this->btnApplicants->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnApplicants->ForeColor = System::Drawing::Color::White;
			this->btnApplicants->Location = System::Drawing::Point(12, 294);
			this->btnApplicants->Name = L"btnApplicants";
			this->btnApplicants->Size = System::Drawing::Size(158, 42);
			this->btnApplicants->TabIndex = 2;
			this->btnApplicants->Text = L"APPLICANTS";
			this->btnApplicants->UseVisualStyleBackColor = false;
			this->btnApplicants->Click += gcnew System::EventHandler(this, &MainForm::btnApplicants_Click);
			this->btnApplicants->MouseEnter += gcnew System::EventHandler(this, &MainForm::NavBtn_MouseEnter);
			this->btnApplicants->MouseLeave += gcnew System::EventHandler(this, &MainForm::NavBtn_MouseLeave);
			// 
			// btnDocuments
			// 
			this->btnDocuments->BackColor = System::Drawing::Color::Black;
			this->btnDocuments->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDocuments->ForeColor = System::Drawing::Color::White;
			this->btnDocuments->Location = System::Drawing::Point(12, 342);
			this->btnDocuments->Name = L"btnDocuments";
			this->btnDocuments->Size = System::Drawing::Size(158, 42);
			this->btnDocuments->TabIndex = 3;
			this->btnDocuments->Text = L"DOCUMENTS";
			this->btnDocuments->UseVisualStyleBackColor = false;
			this->btnDocuments->Click += gcnew System::EventHandler(this, &MainForm::btnDocuments_Click);
			this->btnDocuments->MouseEnter += gcnew System::EventHandler(this, &MainForm::NavBtn_MouseEnter);
			this->btnDocuments->MouseLeave += gcnew System::EventHandler(this, &MainForm::NavBtn_MouseLeave);
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(12, 12);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(158, 161);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 1;
			this->pictureBox1->TabStop = false;
			// 
			// btnLogout
			// 
			this->btnLogout->BackColor = System::Drawing::Color::Red;
			this->btnLogout->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnLogout->ForeColor = System::Drawing::Color::White;
			this->btnLogout->Location = System::Drawing::Point(12, 464);
			this->btnLogout->Name = L"btnLogout";
			this->btnLogout->Size = System::Drawing::Size(102, 38);
			this->btnLogout->TabIndex = 1;
			this->btnLogout->Text = L"LOG-OUT";
			this->btnLogout->UseVisualStyleBackColor = false;
			this->btnLogout->Click += gcnew System::EventHandler(this, &MainForm::btnLogout_Click);
			this->btnLogout->MouseEnter += gcnew System::EventHandler(this, &MainForm::LogoutBtn_MouseEnter);
			this->btnLogout->MouseLeave += gcnew System::EventHandler(this, &MainForm::LogoutBtn_MouseLeave);
			// 
			// lblTitle
			// 
			this->lblTitle->AutoSize = true;
			this->lblTitle->Font = (gcnew System::Drawing::Font(L"Stencil", 19.8F, System::Drawing::FontStyle::Italic, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblTitle->ForeColor = System::Drawing::Color::White;
			this->lblTitle->Location = System::Drawing::Point(484, 12);
			this->lblTitle->Name = L"lblTitle";
			this->lblTitle->Size = System::Drawing::Size(589, 39);
			this->lblTitle->TabIndex = 8;
			this->lblTitle->Text = L"SCHOLARSHIP MANAGEMENT SYSTEM";
			// 
			// MainForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::Black;
			this->ClientSize = System::Drawing::Size(1443, 761);
			this->Controls->Add(this->btnScholars);
			this->Controls->Add(this->btnDashboard);
			this->Controls->Add(this->btnDocuments);
			this->Controls->Add(this->btnApplicants);
			this->Controls->Add(this->btnApplication);
			this->Controls->Add(this->lblTitle);
			this->Controls->Add(this->btnLogout);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->panel1);
			this->MaximumSize = System::Drawing::Size(1461, 808);
			this->Name = L"MainForm";
			this->StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
			this->Text = L"MainForm";
			this->Load += gcnew System::EventHandler(this, &MainForm::MainForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private:
		void OpenChildForm(System::Windows::Forms::Form^ childForm)
		{
			if (activeChildForm != nullptr && !activeChildForm->IsDisposed)
			{
				activeChildForm->Close();
			}

			activeChildForm = childForm;

			childForm->TopLevel = false;
			childForm->FormBorderStyle = System::Windows::Forms::FormBorderStyle::None;
			childForm->Dock = System::Windows::Forms::DockStyle::Fill;
			panel1->Controls->Clear();
			panel1->Controls->Add(childForm);
			childForm->Show();

			ResetButtonColors();
		}

		void ResetButtonColors()
		{
			btnApplication->BackColor = System::Drawing::Color::Black;
			btnApplicants->BackColor = System::Drawing::Color::Black;
			btnDocuments->BackColor = System::Drawing::Color::Black;
			btnScholars->BackColor = System::Drawing::Color::Black;
			btnDashboard->BackColor = System::Drawing::Color::Black;
		}

		void SetActiveButton(System::Windows::Forms::Button^ btn)
		{
			ResetButtonColors();
			btn->BackColor = System::Drawing::Color::DimGray;
		}

	private: System::Void MainForm_Load(System::Object^ sender, System::EventArgs^ e)
	{
		activeChildForm = nullptr;
		OpenChildForm(gcnew ReportForm());
	}

	private: System::Void btnApplication_Click(System::Object^ sender, System::EventArgs^ e)
	{
		SetActiveButton(btnApplication);
		OpenChildForm(gcnew ApplicationForm());
	}

	private: System::Void btnApplicants_Click(System::Object^ sender, System::EventArgs^ e)
	{
		SetActiveButton(btnApplicants);
		OpenChildForm(gcnew ApplicantsForm());
	}

	private: System::Void btnDocuments_Click(System::Object^ sender, System::EventArgs^ e)
	{
		SetActiveButton(btnDocuments);
		OpenChildForm(gcnew DocumentsForm());
	}

	private: System::Void btnScholars_Click(System::Object^ sender, System::EventArgs^ e)
	{
		SetActiveButton(btnScholars);
		OpenChildForm(gcnew ScholarsForm());
	}

	private: System::Void btnReport_Click(System::Object^ sender, System::EventArgs^ e)
	{
		SetActiveButton(btnDashboard);
		OpenChildForm(gcnew ReportForm());
	}

	private: System::Void btnLogout_Click(System::Object^ sender, System::EventArgs^ e)
	{
		System::Windows::Forms::DialogResult result =
			MessageBox::Show("Are you sure you want to log out?",
				"Log Out", MessageBoxButtons::YesNo, MessageBoxIcon::Question);

		if (result == System::Windows::Forms::DialogResult::Yes)
		{
			// Show a fresh LoginForm, then close MainForm.
			// Do NOT use a lambda here - C++/CLI does not allow lambdas
			// inside managed classes. Use Application::Restart() instead.
			Application::Restart();
		}
	}

	private: System::Void NavBtn_MouseEnter(System::Object^ sender, System::EventArgs^ e)
	{
		Button^ btn = safe_cast<Button^>(sender);
		if (btn->BackColor == System::Drawing::Color::Black)
			btn->BackColor = System::Drawing::Color::FromArgb(173, 216, 230); // light blue
	}

	private: System::Void NavBtn_MouseLeave(System::Object^ sender, System::EventArgs^ e)
	{
		Button^ btn = safe_cast<Button^>(sender);
		if (btn->BackColor == System::Drawing::Color::FromArgb(173, 216, 230))
			btn->BackColor = System::Drawing::Color::Black;
	}

	private: System::Void LogoutBtn_MouseEnter(System::Object^ sender, System::EventArgs^ e)
	{
		btnLogout->BackColor = System::Drawing::Color::FromArgb(255, 80, 80); // lighter red
	}

	private: System::Void LogoutBtn_MouseLeave(System::Object^ sender, System::EventArgs^ e)
	{
		btnLogout->BackColor = System::Drawing::Color::Red;
	}

	private: System::Windows::Forms::Form^ activeChildForm;

	private: System::Void panel1_Paint(System::Object^ sender, System::Windows::Forms::PaintEventArgs^ e) {
	}
	};
}