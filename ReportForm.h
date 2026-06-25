#pragma once
#include "Dbconnection.h"

namespace SMS {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for ReportForm
	/// </summary>
	public ref class ReportForm : public System::Windows::Forms::Form
	{
	public:
		ReportForm(void)
		{
			InitializeComponent();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~ReportForm()
		{
			if (components)
			{
				delete components;
			}
		}

	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::Label^ lblApplicantNumber;
	private: System::Windows::Forms::Label^ lblScholarNumber;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ lblUnpaidNumber;
	private: System::Windows::Forms::Label^ lblPaidNumber;
	private: System::Windows::Forms::Panel^ panel1;
	private: System::Windows::Forms::Panel^ panel2;
	private: System::Windows::Forms::Panel^ panel3;
	private: System::Windows::Forms::Panel^ panel4;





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
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->lblApplicantNumber = (gcnew System::Windows::Forms::Label());
			this->lblScholarNumber = (gcnew System::Windows::Forms::Label());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->lblUnpaidNumber = (gcnew System::Windows::Forms::Label());
			this->lblPaidNumber = (gcnew System::Windows::Forms::Label());
			this->panel1 = (gcnew System::Windows::Forms::Panel());
			this->panel2 = (gcnew System::Windows::Forms::Panel());
			this->panel3 = (gcnew System::Windows::Forms::Panel());
			this->panel4 = (gcnew System::Windows::Forms::Panel());
			this->panel1->SuspendLayout();
			this->panel2->SuspendLayout();
			this->panel3->SuspendLayout();
			this->panel4->SuspendLayout();
			this->SuspendLayout();
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Stencil", 19.8F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label3->ForeColor = System::Drawing::Color::Black;
			this->label3->Location = System::Drawing::Point(94, 114);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(298, 39);
			this->label3->TabIndex = 8;
			this->label3->Text = L"TOTAL APPLICANT";
			// 
			// lblApplicantNumber
			// 
			this->lblApplicantNumber->AutoSize = true;
			this->lblApplicantNumber->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 28.2F));
			this->lblApplicantNumber->ForeColor = System::Drawing::Color::Black;
			this->lblApplicantNumber->Location = System::Drawing::Point(210, 48);
			this->lblApplicantNumber->Name = L"lblApplicantNumber";
			this->lblApplicantNumber->Size = System::Drawing::Size(79, 54);
			this->lblApplicantNumber->TabIndex = 10;
			this->lblApplicantNumber->Text = L"00";
			// 
			// lblScholarNumber
			// 
			this->lblScholarNumber->AutoSize = true;
			this->lblScholarNumber->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 28.2F, System::Drawing::FontStyle::Regular,
				System::Drawing::GraphicsUnit::Point, static_cast<System::Byte>(0)));
			this->lblScholarNumber->ForeColor = System::Drawing::Color::Black;
			this->lblScholarNumber->Location = System::Drawing::Point(229, 48);
			this->lblScholarNumber->Name = L"lblScholarNumber";
			this->lblScholarNumber->Size = System::Drawing::Size(79, 54);
			this->lblScholarNumber->TabIndex = 12;
			this->lblScholarNumber->Text = L"00";
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Stencil", 19.8F));
			this->label4->ForeColor = System::Drawing::Color::Black;
			this->label4->Location = System::Drawing::Point(112, 114);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(268, 39);
			this->label4->TabIndex = 11;
			this->label4->Text = L"TOTAL SCHOLAR";
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Stencil", 19.8F));
			this->label1->ForeColor = System::Drawing::Color::Black;
			this->label1->Location = System::Drawing::Point(114, 110);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(244, 39);
			this->label1->TabIndex = 13;
			this->label1->Text = L"PAID SCHOLAR";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Stencil", 19.8F));
			this->label2->ForeColor = System::Drawing::Color::Black;
			this->label2->Location = System::Drawing::Point(112, 110);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(288, 39);
			this->label2->TabIndex = 14;
			this->label2->Text = L"UNPAID SCHOLAR";
			// 
			// lblUnpaidNumber
			// 
			this->lblUnpaidNumber->AutoSize = true;
			this->lblUnpaidNumber->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 28.2F));
			this->lblUnpaidNumber->ForeColor = System::Drawing::Color::Black;
			this->lblUnpaidNumber->Location = System::Drawing::Point(229, 45);
			this->lblUnpaidNumber->Name = L"lblUnpaidNumber";
			this->lblUnpaidNumber->Size = System::Drawing::Size(79, 54);
			this->lblUnpaidNumber->TabIndex = 15;
			this->lblUnpaidNumber->Text = L"00";
			// 
			// lblPaidNumber
			// 
			this->lblPaidNumber->AutoSize = true;
			this->lblPaidNumber->Font = (gcnew System::Drawing::Font(L"Arial Rounded MT Bold", 28.2F));
			this->lblPaidNumber->ForeColor = System::Drawing::Color::Black;
			this->lblPaidNumber->Location = System::Drawing::Point(210, 45);
			this->lblPaidNumber->Name = L"lblPaidNumber";
			this->lblPaidNumber->Size = System::Drawing::Size(79, 54);
			this->lblPaidNumber->TabIndex = 16;
			this->lblPaidNumber->Text = L"00";
			this->lblPaidNumber->Click += gcnew System::EventHandler(this, &ReportForm::lblPaidNumber_Click);
			// 
			// panel1
			// 
			this->panel1->BackColor = System::Drawing::Color::FloralWhite;
			this->panel1->Controls->Add(this->label3);
			this->panel1->Controls->Add(this->lblApplicantNumber);
			this->panel1->Location = System::Drawing::Point(84, 110);
			this->panel1->Name = L"panel1";
			this->panel1->Size = System::Drawing::Size(510, 179);
			this->panel1->TabIndex = 17;
			// 
			// panel2
			// 
			this->panel2->BackColor = System::Drawing::Color::FloralWhite;
			this->panel2->Controls->Add(this->label4);
			this->panel2->Controls->Add(this->lblScholarNumber);
			this->panel2->Location = System::Drawing::Point(646, 110);
			this->panel2->Name = L"panel2";
			this->panel2->Size = System::Drawing::Size(510, 179);
			this->panel2->TabIndex = 18;
			// 
			// panel3
			// 
			this->panel3->BackColor = System::Drawing::Color::FloralWhite;
			this->panel3->Controls->Add(this->lblPaidNumber);
			this->panel3->Controls->Add(this->label1);
			this->panel3->Location = System::Drawing::Point(84, 330);
			this->panel3->Name = L"panel3";
			this->panel3->Size = System::Drawing::Size(510, 179);
			this->panel3->TabIndex = 19;
			// 
			// panel4
			// 
			this->panel4->BackColor = System::Drawing::Color::FloralWhite;
			this->panel4->Controls->Add(this->label2);
			this->panel4->Controls->Add(this->lblUnpaidNumber);
			this->panel4->Location = System::Drawing::Point(646, 330);
			this->panel4->Name = L"panel4";
			this->panel4->Size = System::Drawing::Size(510, 179);
			this->panel4->TabIndex = 19;
			// 
			// ReportForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::DimGray;
			this->ClientSize = System::Drawing::Size(1249, 658);
			this->Controls->Add(this->panel4);
			this->Controls->Add(this->panel3);
			this->Controls->Add(this->panel2);
			this->Controls->Add(this->panel1);
			this->Name = L"ReportForm";
			this->Text = L"ReportForm";
			this->Load += gcnew System::EventHandler(this, &ReportForm::ReportForm_Load);
			this->VisibleChanged += gcnew System::EventHandler(this, &ReportForm::ReportForm_VisibleChanged);
			this->panel1->ResumeLayout(false);
			this->panel1->PerformLayout();
			this->panel2->ResumeLayout(false);
			this->panel2->PerformLayout();
			this->panel3->ResumeLayout(false);
			this->panel3->PerformLayout();
			this->panel4->ResumeLayout(false);
			this->panel4->PerformLayout();
			this->ResumeLayout(false);

		}
#pragma endregion

		// ── LOAD ─────────────────────────────────────────────────────────────────
		System::Void ReportForm_Load(System::Object^ sender, System::EventArgs^ e) {
			RefreshCounts();
		}

		// FIX: Auto-refresh when form becomes visible (tab switch, return from other forms)
		System::Void ReportForm_VisibleChanged(System::Object^ sender, System::EventArgs^ e) {
			if (this->Visible) RefreshCounts();
		}

	public:
		// ── PUBLIC: called whenever counts may have changed ───────────────────────
		// FIX: Corrected SQL queries:
		//   - Applicant count = only PENDING applicants (not all applicants)
		//   - Scholar count   = only APPROVED scholars (status = 'APPROVED')
		//   - Paid/Unpaid     = by payment_status on scholars table
		System::Void RefreshCounts()
		{
			try {
				// FIX BUG 1: Was "SELECT COUNT(*) FROM applicants" — counted ALL including APPROVED/REJECTED.
				// Correct: only count PENDING applicants.
				Object^ oApp = DB::Scalar("SELECT COUNT(*) FROM applicants WHERE status = 'PENDING'");

				// FIX BUG 2: Was "SELECT COUNT(*) FROM scholars" — should count approved scholars.
				Object^ oSch = DB::Scalar("SELECT COUNT(*) FROM scholars WHERE status = 'APPROVED'");

				Object^ oPaid = DB::Scalar("SELECT COUNT(*) FROM scholars WHERE payment_status='PAID'");
				Object^ oUnp = DB::Scalar("SELECT COUNT(*) FROM scholars WHERE payment_status='UNPAID'");

				lblApplicantNumber->Text = (oApp != nullptr) ? oApp->ToString() : "0";
				lblScholarNumber->Text = (oSch != nullptr) ? oSch->ToString() : "0";
				lblPaidNumber->Text = (oPaid != nullptr) ? oPaid->ToString() : "0";
				lblUnpaidNumber->Text = (oUnp != nullptr) ? oUnp->ToString() : "0";
			}
			catch (Exception^ ex) {
				MessageBox::Show("Report load error:\n" + ex->Message, "Error",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}

	private: System::Void lblPaidNumber_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	};

} // namespace SMS
