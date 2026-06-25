#pragma once
// ── ScholarsForm.h  (UPDATED) ─────────────────────────────────────────────────
// CHANGES IN THIS VERSION:
//   1. Grid Column1 now shows scholar_code (SCH-DD-MM-YY-N) instead of the
//      internal INT scholar_id. All lookups use scholar_code (selectedCode).
//   2. date_of_birth is formatted DD/MM/YYYY via DATE_FORMAT in SQL, and
//      parsed back to a MySQL DATE via a validated DateTime on UPDATE.
//   3. DELETE now removes by scholar_code; the AFTER DELETE trigger on the
//      database automatically frees the sequence number for reuse.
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
	using namespace System::Globalization;
	using namespace MySql::Data::MySqlClient;

	/// <summary>
	/// Summary for ScholarsForm
	/// </summary>
	public ref class ScholarsForm : public System::Windows::Forms::Form
	{
	public:
		ScholarsForm(void)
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
		~ScholarsForm()
		{
			if (components)
			{
				delete components;
			}
		}

		// ── UPDATED: selectedScholarCode (String) replaces int scholar_id ────────
	private:
		String^ selectedScholarCode;

	private: System::Windows::Forms::DataGridView^ dgvScholar;
	protected:

	private: System::Windows::Forms::Button^ btnScholarSearch;
	private: System::Windows::Forms::TextBox^ txtScholarSearch;

	private: System::Windows::Forms::Button^ btnScholarPhoto;
	private: System::Windows::Forms::PictureBox^ pbScholarPhoto;
	private: System::Windows::Forms::Button^ btnScholarTor;

	private: System::Windows::Forms::PictureBox^ pbScholarTor;
	private: System::Windows::Forms::Button^ btnScholarCoe;

	private: System::Windows::Forms::PictureBox^ pbScholarCoe;
	private: System::Windows::Forms::Button^ btnDeleteScholar;
	private: System::Windows::Forms::Button^ btnPaid;
	private: System::Windows::Forms::Button^ btnScholarEdit;
	private: System::Windows::Forms::Button^ btnUnpaid;
	private: System::Windows::Forms::Button^ btnScholarClear;
	private: System::Windows::Forms::OpenFileDialog^ openFileDialog1;

	private: System::Windows::Forms::Button^ btnScholarUpdate;



	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column15;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column16;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column17;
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
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;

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
			this->dgvScholar = (gcnew System::Windows::Forms::DataGridView());
			this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column15 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column16 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column17 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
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
			this->btnScholarSearch = (gcnew System::Windows::Forms::Button());
			this->txtScholarSearch = (gcnew System::Windows::Forms::TextBox());
			this->btnScholarPhoto = (gcnew System::Windows::Forms::Button());
			this->pbScholarPhoto = (gcnew System::Windows::Forms::PictureBox());
			this->btnScholarTor = (gcnew System::Windows::Forms::Button());
			this->pbScholarTor = (gcnew System::Windows::Forms::PictureBox());
			this->btnScholarCoe = (gcnew System::Windows::Forms::Button());
			this->pbScholarCoe = (gcnew System::Windows::Forms::PictureBox());
			this->btnDeleteScholar = (gcnew System::Windows::Forms::Button());
			this->btnPaid = (gcnew System::Windows::Forms::Button());
			this->btnScholarEdit = (gcnew System::Windows::Forms::Button());
			this->btnUnpaid = (gcnew System::Windows::Forms::Button());
			this->btnScholarClear = (gcnew System::Windows::Forms::Button());
			this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
			this->btnScholarUpdate = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvScholar))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbScholarPhoto))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbScholarTor))->BeginInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbScholarCoe))->BeginInit();
			this->SuspendLayout();
			// 
			// dgvScholar
			// 
			this->dgvScholar->BackgroundColor = System::Drawing::Color::FloralWhite;
			this->dgvScholar->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->dgvScholar->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(17) {
				this->Column1, this->Column15,
					this->Column16, this->Column17, this->Column2, this->Column3, this->Column4, this->Column5, this->Column6, this->Column7, this->Column8,
					this->Column9, this->Column10, this->Column11, this->Column12, this->Column13, this->Column14
			});
			this->dgvScholar->Location = System::Drawing::Point(12, 265);
			this->dgvScholar->Name = L"dgvScholar";
			this->dgvScholar->RowHeadersWidth = 51;
			this->dgvScholar->RowTemplate->Height = 24;
			this->dgvScholar->Size = System::Drawing::Size(1210, 381);
			this->dgvScholar->TabIndex = 42;
			this->dgvScholar->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &ScholarsForm::dgvScholar_CellClick);
			// 
			// Column1
			// 
			this->Column1->HeaderText = L"SCHOLAR ID:";
			this->Column1->MinimumWidth = 6;
			this->Column1->Name = L"Column1";
			this->Column1->Width = 145;
			// 
			// Column15
			// 
			this->Column15->HeaderText = L"STATUS";
			this->Column15->MinimumWidth = 6;
			this->Column15->Name = L"Column15";
			this->Column15->Width = 125;
			// 
			// Column16
			// 
			this->Column16->HeaderText = L"PAYMENT_STATUS";
			this->Column16->MinimumWidth = 6;
			this->Column16->Name = L"Column16";
			this->Column16->Width = 125;
			// 
			// Column17
			// 
			this->Column17->HeaderText = L"CREATED_AT";
			this->Column17->MinimumWidth = 6;
			this->Column17->Name = L"Column17";
			this->Column17->Width = 125;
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
			// btnScholarSearch
			// 
			this->btnScholarSearch->BackColor = System::Drawing::Color::DimGray;
			this->btnScholarSearch->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnScholarSearch->ForeColor = System::Drawing::Color::White;
			this->btnScholarSearch->Location = System::Drawing::Point(318, 47);
			this->btnScholarSearch->Name = L"btnScholarSearch";
			this->btnScholarSearch->Size = System::Drawing::Size(89, 27);
			this->btnScholarSearch->TabIndex = 44;
			this->btnScholarSearch->Text = L"SEARCH";
			this->btnScholarSearch->UseVisualStyleBackColor = false;
			this->btnScholarSearch->Click += gcnew System::EventHandler(this, &ScholarsForm::btnScholarSearch_Click);
			this->btnScholarSearch->MouseEnter += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseEnter);
			this->btnScholarSearch->MouseLeave += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseLeave);
			// 
			// txtScholarSearch
			// 
			this->txtScholarSearch->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtScholarSearch->Location = System::Drawing::Point(36, 50);
			this->txtScholarSearch->Name = L"txtScholarSearch";
			this->txtScholarSearch->Size = System::Drawing::Size(276, 27);
			this->txtScholarSearch->TabIndex = 43;
			// 
			// btnScholarPhoto
			// 
			this->btnScholarPhoto->BackColor = System::Drawing::Color::DodgerBlue;
			this->btnScholarPhoto->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnScholarPhoto->ForeColor = System::Drawing::Color::White;
			this->btnScholarPhoto->Location = System::Drawing::Point(576, 207);
			this->btnScholarPhoto->Name = L"btnScholarPhoto";
			this->btnScholarPhoto->Size = System::Drawing::Size(129, 35);
			this->btnScholarPhoto->TabIndex = 52;
			this->btnScholarPhoto->Text = L"UPLOAD A FILE";
			this->btnScholarPhoto->UseVisualStyleBackColor = false;
			this->btnScholarPhoto->Click += gcnew System::EventHandler(this, &ScholarsForm::btnScholarPhoto_Click);
			this->btnScholarPhoto->MouseEnter += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseEnter);
			this->btnScholarPhoto->MouseLeave += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseLeave);
			// 
			// pbScholarPhoto
			// 
			this->pbScholarPhoto->BackColor = System::Drawing::Color::White;
			this->pbScholarPhoto->Location = System::Drawing::Point(532, 50);
			this->pbScholarPhoto->Name = L"pbScholarPhoto";
			this->pbScholarPhoto->Size = System::Drawing::Size(225, 151);
			this->pbScholarPhoto->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pbScholarPhoto->TabIndex = 51;
			this->pbScholarPhoto->TabStop = false;
			// 
			// btnScholarTor
			// 
			this->btnScholarTor->BackColor = System::Drawing::Color::DodgerBlue;
			this->btnScholarTor->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnScholarTor->ForeColor = System::Drawing::Color::White;
			this->btnScholarTor->Location = System::Drawing::Point(807, 204);
			this->btnScholarTor->Name = L"btnScholarTor";
			this->btnScholarTor->Size = System::Drawing::Size(129, 35);
			this->btnScholarTor->TabIndex = 50;
			this->btnScholarTor->Text = L"UPLOAD A FILE";
			this->btnScholarTor->UseVisualStyleBackColor = false;
			this->btnScholarTor->Click += gcnew System::EventHandler(this, &ScholarsForm::btnScholarTor_Click);
			this->btnScholarTor->MouseEnter += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseEnter);
			this->btnScholarTor->MouseLeave += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseLeave);
			// 
			// pbScholarTor
			// 
			this->pbScholarTor->BackColor = System::Drawing::Color::White;
			this->pbScholarTor->Location = System::Drawing::Point(763, 50);
			this->pbScholarTor->Name = L"pbScholarTor";
			this->pbScholarTor->Size = System::Drawing::Size(225, 148);
			this->pbScholarTor->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pbScholarTor->TabIndex = 48;
			this->pbScholarTor->TabStop = false;
			// 
			// btnScholarCoe
			// 
			this->btnScholarCoe->BackColor = System::Drawing::Color::DodgerBlue;
			this->btnScholarCoe->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnScholarCoe->ForeColor = System::Drawing::Color::White;
			this->btnScholarCoe->Location = System::Drawing::Point(1038, 204);
			this->btnScholarCoe->Name = L"btnScholarCoe";
			this->btnScholarCoe->Size = System::Drawing::Size(129, 35);
			this->btnScholarCoe->TabIndex = 47;
			this->btnScholarCoe->Text = L"UPLOAD A FILE";
			this->btnScholarCoe->UseVisualStyleBackColor = false;
			this->btnScholarCoe->Click += gcnew System::EventHandler(this, &ScholarsForm::btnScholarCoe_Click);
			this->btnScholarCoe->MouseEnter += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseEnter);
			this->btnScholarCoe->MouseLeave += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseLeave);
			// 
			// pbScholarCoe
			// 
			this->pbScholarCoe->BackColor = System::Drawing::Color::White;
			this->pbScholarCoe->Location = System::Drawing::Point(994, 50);
			this->pbScholarCoe->Name = L"pbScholarCoe";
			this->pbScholarCoe->Size = System::Drawing::Size(225, 148);
			this->pbScholarCoe->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pbScholarCoe->TabIndex = 45;
			this->pbScholarCoe->TabStop = false;
			// 
			// btnDeleteScholar
			// 
			this->btnDeleteScholar->BackColor = System::Drawing::Color::Black;
			this->btnDeleteScholar->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnDeleteScholar->ForeColor = System::Drawing::Color::Red;
			this->btnDeleteScholar->Location = System::Drawing::Point(224, 181);
			this->btnDeleteScholar->Name = L"btnDeleteScholar";
			this->btnDeleteScholar->Size = System::Drawing::Size(207, 35);
			this->btnDeleteScholar->TabIndex = 55;
			this->btnDeleteScholar->Text = L"DELETE SCHOLAR";
			this->btnDeleteScholar->UseVisualStyleBackColor = false;
			this->btnDeleteScholar->Click += gcnew System::EventHandler(this, &ScholarsForm::button5_Click);
			this->btnDeleteScholar->MouseEnter += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseEnter);
			this->btnDeleteScholar->MouseLeave += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseLeave);
			// 
			// btnPaid
			// 
			this->btnPaid->BackColor = System::Drawing::Color::LimeGreen;
			this->btnPaid->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnPaid->ForeColor = System::Drawing::Color::White;
			this->btnPaid->Location = System::Drawing::Point(79, 120);
			this->btnPaid->Name = L"btnPaid";
			this->btnPaid->Size = System::Drawing::Size(116, 35);
			this->btnPaid->TabIndex = 56;
			this->btnPaid->Text = L"PAID";
			this->btnPaid->UseVisualStyleBackColor = false;
			this->btnPaid->Click += gcnew System::EventHandler(this, &ScholarsForm::btnPaid_Click);
			this->btnPaid->MouseEnter += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseEnter);
			this->btnPaid->MouseLeave += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseLeave);
			// 
			// btnScholarEdit
			// 
			this->btnScholarEdit->BackColor = System::Drawing::Color::Orange;
			this->btnScholarEdit->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnScholarEdit->ForeColor = System::Drawing::Color::Black;
			this->btnScholarEdit->Location = System::Drawing::Point(214, 120);
			this->btnScholarEdit->Name = L"btnScholarEdit";
			this->btnScholarEdit->Size = System::Drawing::Size(88, 35);
			this->btnScholarEdit->TabIndex = 57;
			this->btnScholarEdit->Text = L"EDIT";
			this->btnScholarEdit->UseVisualStyleBackColor = false;
			this->btnScholarEdit->Click += gcnew System::EventHandler(this, &ScholarsForm::btnScholarEdit_Click);
			this->btnScholarEdit->MouseEnter += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseEnter);
			this->btnScholarEdit->MouseLeave += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseLeave);
			// 
			// btnUnpaid
			// 
			this->btnUnpaid->BackColor = System::Drawing::Color::DimGray;
			this->btnUnpaid->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnUnpaid->ForeColor = System::Drawing::Color::White;
			this->btnUnpaid->Location = System::Drawing::Point(79, 181);
			this->btnUnpaid->Name = L"btnUnpaid";
			this->btnUnpaid->Size = System::Drawing::Size(116, 35);
			this->btnUnpaid->TabIndex = 58;
			this->btnUnpaid->Text = L"UNPAID";
			this->btnUnpaid->UseVisualStyleBackColor = false;
			this->btnUnpaid->Click += gcnew System::EventHandler(this, &ScholarsForm::btnUnpaid_Click);
			this->btnUnpaid->MouseEnter += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseEnter);
			this->btnUnpaid->MouseLeave += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseLeave);
			// 
			// btnScholarClear
			// 
			this->btnScholarClear->BackColor = System::Drawing::Color::IndianRed;
			this->btnScholarClear->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnScholarClear->ForeColor = System::Drawing::Color::White;
			this->btnScholarClear->Location = System::Drawing::Point(413, 47);
			this->btnScholarClear->Name = L"btnScholarClear";
			this->btnScholarClear->Size = System::Drawing::Size(89, 27);
			this->btnScholarClear->TabIndex = 59;
			this->btnScholarClear->Text = L"CLEAR";
			this->btnScholarClear->UseVisualStyleBackColor = false;
			this->btnScholarClear->Click += gcnew System::EventHandler(this, &ScholarsForm::btnScholarClear_Click);
			this->btnScholarClear->MouseEnter += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseEnter);
			this->btnScholarClear->MouseLeave += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseLeave);
			// 
			// openFileDialog1
			// 
			this->openFileDialog1->FileName = L"openFileDialog1";
			// 
			// btnScholarUpdate
			// 
			this->btnScholarUpdate->BackColor = System::Drawing::Color::Yellow;
			this->btnScholarUpdate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->btnScholarUpdate->ForeColor = System::Drawing::Color::Black;
			this->btnScholarUpdate->Location = System::Drawing::Point(323, 120);
			this->btnScholarUpdate->Name = L"btnScholarUpdate";
			this->btnScholarUpdate->Size = System::Drawing::Size(99, 35);
			this->btnScholarUpdate->TabIndex = 60;
			this->btnScholarUpdate->Text = L"UPDATE";
			this->btnScholarUpdate->UseVisualStyleBackColor = false;
			this->btnScholarUpdate->Click += gcnew System::EventHandler(this, &ScholarsForm::btnApplicantUpdate_Click);
			this->btnScholarUpdate->MouseEnter += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseEnter);
			this->btnScholarUpdate->MouseLeave += gcnew System::EventHandler(this, &ScholarsForm::Btn_MouseLeave);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->BackColor = System::Drawing::Color::DimGray;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
			this->label1->ForeColor = System::Drawing::Color::DarkGray;
			this->label1->Location = System::Drawing::Point(573, 29);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(151, 18);
			this->label1->TabIndex = 61;
			this->label1->Text = L"SCHOLAR PHOTO";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->BackColor = System::Drawing::Color::DimGray;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
			this->label2->ForeColor = System::Drawing::Color::DarkGray;
			this->label2->Location = System::Drawing::Point(768, 29);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(213, 18);
			this->label2->TabIndex = 62;
			this->label2->Text = L"SCHOLAR FORM 137/TOR";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->BackColor = System::Drawing::Color::DimGray;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
			this->label3->ForeColor = System::Drawing::Color::DarkGray;
			this->label3->Location = System::Drawing::Point(1039, 29);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(128, 18);
			this->label3->TabIndex = 63;
			this->label3->Text = L"SCHOLAR COE";
			// 
			// ScholarsForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::DimGray;
			this->ClientSize = System::Drawing::Size(1234, 658);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->btnScholarUpdate);
			this->Controls->Add(this->btnScholarClear);
			this->Controls->Add(this->btnUnpaid);
			this->Controls->Add(this->btnScholarEdit);
			this->Controls->Add(this->btnPaid);
			this->Controls->Add(this->btnDeleteScholar);
			this->Controls->Add(this->btnScholarPhoto);
			this->Controls->Add(this->pbScholarPhoto);
			this->Controls->Add(this->btnScholarTor);
			this->Controls->Add(this->pbScholarTor);
			this->Controls->Add(this->btnScholarCoe);
			this->Controls->Add(this->pbScholarCoe);
			this->Controls->Add(this->btnScholarSearch);
			this->Controls->Add(this->txtScholarSearch);
			this->Controls->Add(this->dgvScholar);
			this->Name = L"ScholarsForm";
			this->Text = L"ScholarsForm";
			this->Load += gcnew System::EventHandler(this, &ScholarsForm::ScholarsForm_Load);
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvScholar))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbScholarPhoto))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbScholarTor))->EndInit();
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbScholarCoe))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

		// ── Loads a BLOB column from a MySqlDataReader into a PictureBox. ──────────
		void LoadBlobIntoPictureBox(System::Windows::Forms::PictureBox^ pb,
			MySqlDataReader^ rd, int colIndex)
		{
			if (!rd->IsDBNull(colIndex)) {
				cli::array<Byte>^ bytes = (cli::array<Byte>^)rd[colIndex];
				System::IO::MemoryStream^ ms = gcnew System::IO::MemoryStream(bytes);
				pb->Image = System::Drawing::Image::FromStream(ms);
				pb->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			}
		}

		System::Void ScholarsForm_Load(System::Object^, System::EventArgs^) {
			selectedScholarCode = "";
			LoadScholars("");
		}

		// ── UPDATED: SELECT scholar_code; format date_of_birth DD/MM/YYYY ──────────
		void LoadScholars(String^ search)
		{
			try {
				String^ sql =
					"SELECT scholar_code, status, payment_status, created_at, "
					"fullname, DATE_FORMAT(date_of_birth, '%d/%m/%Y') AS date_of_birth, "
					"age, sex, contact_no, address, school_name, "
					"shs_strand, gwa_gpa, income, "
					"CASE WHEN photo IS NOT NULL THEN 'YES' ELSE 'NO' END, "
					"CASE WHEN form137 IS NOT NULL THEN 'YES' ELSE 'NO' END, "
					"CASE WHEN coe IS NOT NULL THEN 'YES' ELSE 'NO' END "
					"FROM scholars ";
				if (search->Length > 0)
					sql += "WHERE fullname LIKE '%" + search->Replace("'", "''") + "%' ";
				sql += "ORDER BY scholar_id DESC";
				DataTable^ dt = DB::Query(sql);
				dgvScholar->Rows->Clear();
				for each (DataRow ^ row in dt->Rows) {
					int idx = dgvScholar->Rows->Add(
						row[0], row[1], row[2], row[3], row[4], row[5], row[6],
						row[7], row[8], row[9], row[10], row[11], row[12], row[13],
						row[14], row[15], row[16]
					);
					// Colour payment_status cell
					String^ ps = row[2]->ToString();
					DataGridViewRow^ r = dgvScholar->Rows[idx];
					r->Cells[2]->Style->BackColor =
						(ps == "PAID") ? System::Drawing::Color::LimeGreen : System::Drawing::Color::Tomato;
					r->Cells[2]->Style->ForeColor = System::Drawing::Color::White;
				}
			}
			catch (Exception^ ex) {
				MessageBox::Show("Error loading scholars:\n" + ex->Message, "Error",
					MessageBoxButtons::OK, MessageBoxIcon::Error);
			}
		}

		System::Void btnScholarSearch_Click(System::Object^, System::EventArgs^) {
			String^ name = txtScholarSearch->Text->Trim();
			LoadScholars(name);
			if (name->Length > 0) ShowImages(name);
		}

		void ShowImages(String^ name) {
			try {
				MySqlConnection^ conn = gcnew MySqlConnection(DB::ConnStr);
				conn->Open();
				MySqlCommand^ cmd = gcnew MySqlCommand(
					"SELECT photo, form137, coe FROM scholars WHERE fullname LIKE @n LIMIT 1", conn);
				cmd->Parameters->AddWithValue("@n", "%" + name + "%");
				MySqlDataReader^ rd = cmd->ExecuteReader();
				if (rd->Read()) {
					LoadBlobIntoPictureBox(pbScholarPhoto, rd, 0);
					LoadBlobIntoPictureBox(pbScholarTor, rd, 1);
					LoadBlobIntoPictureBox(pbScholarCoe, rd, 2);
				}
				rd->Close();
				conn->Close();
			}
			catch (...) {}
		}

		// ── UPDATED: capture scholar_code (String) instead of int scholar_id ───────
		System::Void dgvScholar_CellClick(System::Object^, System::Windows::Forms::DataGridViewCellEventArgs^ e)
		{
			if (e->RowIndex < 0) return;
			DataGridViewRow^ row = dgvScholar->Rows[e->RowIndex];
			if (row->Cells[0]->Value == nullptr) return;
			selectedScholarCode = row->Cells[0]->Value->ToString();
			ShowImages(row->Cells[4]->Value->ToString());
		}


		// ── FIX: Refresh ReportForm counts if it is active in the parent panel ─────
		void TryRefreshReportForm()
		{
			try {
				Control^ parent = this->Parent;
				if (parent == nullptr) return;
				for each (Control ^ ctrl in parent->Controls) {
					Type^ t = ctrl->GetType();
					if (t->Name == "ReportForm") {
						System::Reflection::MethodInfo^ mi = t->GetMethod("RefreshCounts");
						if (mi != nullptr) mi->Invoke(ctrl, nullptr);
						break;
					}
				}
			}
			catch (...) {}
		}

		// ── PAID ─────────────────────────────────────────────────────────────────
		System::Void btnPaid_Click(System::Object^, System::EventArgs^)
		{
			if (selectedScholarCode == nullptr || selectedScholarCode->Length == 0) {
				MessageBox::Show("Select a scholar row first.", "Info",
					MessageBoxButtons::OK, MessageBoxIcon::Information); return;
			}
			try {
				MySqlConnection^ conn = gcnew MySqlConnection(DB::ConnStr);
				conn->Open();
				MySqlCommand^ cmd = gcnew MySqlCommand(
					"UPDATE scholars SET payment_status='PAID' WHERE scholar_code=@code", conn);
				cmd->Parameters->AddWithValue("@code", selectedScholarCode);
				cmd->ExecuteNonQuery();
				conn->Close();

				for each (DataGridViewRow ^ r in dgvScholar->Rows) {
					if (r->IsNewRow) continue;
					if (r->Cells[0]->Value != nullptr &&
						r->Cells[0]->Value->ToString() == selectedScholarCode) {
						r->Cells[2]->Value = "PAID";
						r->Cells[2]->Style->BackColor = System::Drawing::Color::LimeGreen;
						r->Cells[2]->Style->ForeColor = System::Drawing::Color::White;
						break;
					}
				}
				TryRefreshReportForm();
			}
			catch (Exception^ ex) { MessageBox::Show("Error: " + ex->Message); }
		}

		// ── UNPAID ───────────────────────────────────────────────────────────────
		System::Void btnUnpaid_Click(System::Object^, System::EventArgs^)
		{
			if (selectedScholarCode == nullptr || selectedScholarCode->Length == 0) {
				MessageBox::Show("Select a scholar row first.", "Info",
					MessageBoxButtons::OK, MessageBoxIcon::Information); return;
			}
			try {
				MySqlConnection^ conn = gcnew MySqlConnection(DB::ConnStr);
				conn->Open();
				MySqlCommand^ cmd = gcnew MySqlCommand(
					"UPDATE scholars SET payment_status='UNPAID' WHERE scholar_code=@code", conn);
				cmd->Parameters->AddWithValue("@code", selectedScholarCode);
				cmd->ExecuteNonQuery();
				conn->Close();

				for each (DataGridViewRow ^ r in dgvScholar->Rows) {
					if (r->IsNewRow) continue;
					if (r->Cells[0]->Value != nullptr &&
						r->Cells[0]->Value->ToString() == selectedScholarCode) {
						r->Cells[2]->Value = "UNPAID";
						r->Cells[2]->Style->BackColor = System::Drawing::Color::Tomato;
						r->Cells[2]->Style->ForeColor = System::Drawing::Color::White;
						break;
					}
				}
				TryRefreshReportForm();
			}
			catch (Exception^ ex) { MessageBox::Show("Error: " + ex->Message); }
		}

		// ── EDIT ─────────────────────────────────────────────────────────────────
		System::Void btnScholarEdit_Click(System::Object^, System::EventArgs^) {
			if (selectedScholarCode == nullptr || selectedScholarCode->Length == 0) {
				MessageBox::Show("Select a row first."); return;
			}
			dgvScholar->ReadOnly = false;
			MessageBox::Show(
				"Row is editable. Edit then click UPDATE.\n\n"
				"Date of Birth must remain in DD/MM/YYYY format.",
				"Edit", MessageBoxButtons::OK, MessageBoxIcon::Information);
		}

		// ── UPDATE ────────────────────────────────────────────────────────────────
		// Cells[5] holds date_of_birth formatted as DD/MM/YYYY; converted to a
		// validated DateTime and stored back as a MySQL DATE.
		System::Void btnApplicantUpdate_Click(System::Object^, System::EventArgs^)
		{
			if (selectedScholarCode == nullptr || selectedScholarCode->Length == 0) {
				MessageBox::Show("Select a row first."); return;
			}
			try {
				DataGridViewRow^ row = nullptr;
				for each (DataGridViewRow ^ r in dgvScholar->Rows) {
					if (r->IsNewRow) continue;
					if (r->Cells[0]->Value != nullptr &&
						r->Cells[0]->Value->ToString() == selectedScholarCode) {
						row = r; break;
					}
				}
				if (row == nullptr) return;

				// Validate the DOB cell (column index 5 in the grid)
				String^ dobStr = row->Cells[5]->Value != nullptr
					? row->Cells[5]->Value->ToString()->Trim()
					: "";
				DateTime dobParsed;
				if (!DateTime::TryParseExact(dobStr, "dd/MM/yyyy",
					CultureInfo::InvariantCulture, DateTimeStyles::None, dobParsed))
				{
					MessageBox::Show(
						"Invalid Date of Birth in the grid.\n"
						"Please use DD/MM/YYYY format (e.g. 13/06/2026).",
						"Validation", MessageBoxButtons::OK, MessageBoxIcon::Warning);
					return;
				}

				String^ sql =
					"UPDATE scholars SET fullname=@fn, date_of_birth=@dob, age=@age, sex=@sex, "
					"contact_no=@con, address=@adr, school_name=@sch, shs_strand=@str, "
					"gwa_gpa=@gwa, income=@inc WHERE scholar_code=@code";
				MySqlConnection^ conn = gcnew MySqlConnection(DB::ConnStr);
				conn->Open();
				MySqlCommand^ cmd = gcnew MySqlCommand(sql, conn);
				cmd->Parameters->AddWithValue("@fn", row->Cells[4]->Value);

				MySqlParameter^ dobParam = gcnew MySqlParameter("@dob", MySqlDbType::Date);
				dobParam->Value = dobParsed;
				cmd->Parameters->Add(dobParam);

				cmd->Parameters->AddWithValue("@age", row->Cells[6]->Value);
				cmd->Parameters->AddWithValue("@sex", row->Cells[7]->Value);
				cmd->Parameters->AddWithValue("@con", row->Cells[8]->Value);
				cmd->Parameters->AddWithValue("@adr", row->Cells[9]->Value);
				cmd->Parameters->AddWithValue("@sch", row->Cells[10]->Value);
				cmd->Parameters->AddWithValue("@str", row->Cells[11]->Value);
				cmd->Parameters->AddWithValue("@gwa", row->Cells[12]->Value);
				cmd->Parameters->AddWithValue("@inc", row->Cells[13]->Value);
				cmd->Parameters->AddWithValue("@code", selectedScholarCode);
				cmd->ExecuteNonQuery();
				conn->Close();
				dgvScholar->ReadOnly = true;
				MessageBox::Show("Scholar updated.", "Success",
					MessageBoxButtons::OK, MessageBoxIcon::Information);
				LoadScholars("");
			}
			catch (Exception^ ex) { MessageBox::Show("Update failed:\n" + ex->Message); }
		}

		// ── DELETE ────────────────────────────────────────────────────────────────
		// The AFTER DELETE trigger on the database automatically releases the
		// scholar's sequence number back to scholar_seq for reuse.
		System::Void button5_Click(System::Object^, System::EventArgs^)
		{
			if (selectedScholarCode == nullptr || selectedScholarCode->Length == 0) {
				MessageBox::Show("Select a row first."); return;
			}
			if (MessageBox::Show(
				"Delete scholar " + selectedScholarCode + "?\n\n"
				"Are you sure?",
				"Confirm",
				MessageBoxButtons::YesNo, MessageBoxIcon::Warning) == System::Windows::Forms::DialogResult::Yes)
			{
				try {
					MySqlConnection^ conn = gcnew MySqlConnection(DB::ConnStr);
					conn->Open();
					MySqlCommand^ cmd = gcnew MySqlCommand(
						"DELETE FROM scholars WHERE scholar_code=@code", conn);
					cmd->Parameters->AddWithValue("@code", selectedScholarCode);
					cmd->ExecuteNonQuery();
					conn->Close();

					selectedScholarCode = "";
					pbScholarPhoto->Image = nullptr;
					pbScholarTor->Image = nullptr;
					pbScholarCoe->Image = nullptr;
					MessageBox::Show("Scholar deleted.", "Done",
						MessageBoxButtons::OK, MessageBoxIcon::Information);
					LoadScholars("");
					TryRefreshReportForm();
				}
				catch (Exception^ ex) { MessageBox::Show("Error: " + ex->Message); }
			}
		}

		// ── UPLOAD helpers ────────────────────────────────────────────────────────
		void UploadBlob(System::Windows::Forms::PictureBox^ pb, String^ colName)
		{
			if (selectedScholarCode == nullptr || selectedScholarCode->Length == 0) {
				MessageBox::Show("Select a row first."); return;
			}
			openFileDialog1->Filter = L"Image Files|*.jpg;*.jpeg;*.png;*.bmp";
			if (openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
				try {
					cli::array<Byte>^ b = System::IO::File::ReadAllBytes(openFileDialog1->FileName);
					System::IO::MemoryStream^ ms = gcnew System::IO::MemoryStream(b);
					pb->Image = System::Drawing::Image::FromStream(ms);
					pb->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
					MySqlConnection^ conn = gcnew MySqlConnection(DB::ConnStr);
					conn->Open();
					MySqlCommand^ cmd = gcnew MySqlCommand(
						"UPDATE scholars SET " + colName + "=@p WHERE scholar_code=@code", conn);
					cmd->Parameters->AddWithValue("@p", b);
					cmd->Parameters->AddWithValue("@code", selectedScholarCode);
					cmd->ExecuteNonQuery();
					conn->Close();
				}
				catch (Exception^ ex) { MessageBox::Show("Error: " + ex->Message); }
			}
		}

		System::Void btnScholarPhoto_Click(System::Object^, System::EventArgs^) { UploadBlob(pbScholarPhoto, "photo"); }
		System::Void btnScholarTor_Click(System::Object^, System::EventArgs^) { UploadBlob(pbScholarTor, "form137"); }
		System::Void btnScholarCoe_Click(System::Object^, System::EventArgs^) { UploadBlob(pbScholarCoe, "coe"); }

		// ── CLEAR ─────────────────────────────────────────────────────────────────
		System::Void btnScholarClear_Click(System::Object^, System::EventArgs^) {
			txtScholarSearch->Clear();
			pbScholarPhoto->Image = nullptr;
			pbScholarTor->Image = nullptr;
			pbScholarCoe->Image = nullptr;
			selectedScholarCode = "";
			dgvScholar->ReadOnly = true;
			LoadScholars("");
		}
	private: System::Void label13_Click(System::Object^ sender, System::EventArgs^ e) {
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

}  // namespace SMS