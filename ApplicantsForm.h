#pragma once
// ── ApplicantsForm.h  (UPDATED: custom ID display + DD/MM/YYYY dates) ────────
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

    public ref class ApplicantsForm : public System::Windows::Forms::Form
    {
    public:
        ApplicantsForm(void) { InitializeComponent(); }
    protected:
        ~ApplicantsForm() { if (components) delete components; }

    private:
        System::Windows::Forms::TextBox^ txtApplicantSearch;
        System::Windows::Forms::Button^ btnApplicantSearch;

        System::Windows::Forms::Button^ btnApplicantPhoto;
        System::Windows::Forms::PictureBox^ pbAppicantPhoto;
        System::Windows::Forms::Button^ btnApplicantEdit;
        System::Windows::Forms::Button^ btnApplicantDelete;
        System::Windows::Forms::Button^ btnApplicantUpdate;
        System::Windows::Forms::PictureBox^ pbApplicantCoe;

        System::Windows::Forms::Button^ btnApplicantCoe;
        System::Windows::Forms::PictureBox^ pbApplicantTor;

        System::Windows::Forms::Button^ btnApplicantTor;
        System::Windows::Forms::Button^ btnApplicantClear;
        System::Windows::Forms::OpenFileDialog^ openFileDialog1;
        System::Windows::Forms::DataGridView^ dgvApplicant;
        System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
        System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;
        System::Windows::Forms::DataGridViewTextBoxColumn^ Column3;
        System::Windows::Forms::DataGridViewTextBoxColumn^ Column4;
        System::Windows::Forms::DataGridViewTextBoxColumn^ Column5;
        System::Windows::Forms::DataGridViewTextBoxColumn^ Column6;
        System::Windows::Forms::DataGridViewTextBoxColumn^ Column7;
        System::Windows::Forms::DataGridViewTextBoxColumn^ Column8;
        System::Windows::Forms::DataGridViewTextBoxColumn^ Column9;
        System::Windows::Forms::DataGridViewTextBoxColumn^ Column10;
        System::Windows::Forms::DataGridViewTextBoxColumn^ Column11;
        System::Windows::Forms::DataGridViewTextBoxColumn^ Column12;
        System::Windows::Forms::DataGridViewTextBoxColumn^ Column13;
        System::Windows::Forms::DataGridViewTextBoxColumn^ Column14;
        System::ComponentModel::Container^ components;
    private: System::Windows::Forms::Label^ label1;
    private: System::Windows::Forms::Label^ label2;
    private: System::Windows::Forms::Label^ label13;

           // ── UPDATED: use String^ code instead of int ID ──────────────────────────
           // Column 0 now contains applicant_code (e.g. APL-13-06-2026-1).
           // All WHERE clauses use applicant_code instead of the internal INT pk.
           String^ selectedCode;

#pragma region Windows Form Designer generated code
           void InitializeComponent(void)
           {
               System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(ApplicantsForm::typeid));
               this->txtApplicantSearch = (gcnew System::Windows::Forms::TextBox());
               this->btnApplicantSearch = (gcnew System::Windows::Forms::Button());
               this->btnApplicantPhoto = (gcnew System::Windows::Forms::Button());
               this->pbAppicantPhoto = (gcnew System::Windows::Forms::PictureBox());
               this->btnApplicantEdit = (gcnew System::Windows::Forms::Button());
               this->btnApplicantDelete = (gcnew System::Windows::Forms::Button());
               this->btnApplicantUpdate = (gcnew System::Windows::Forms::Button());
               this->pbApplicantCoe = (gcnew System::Windows::Forms::PictureBox());
               this->btnApplicantCoe = (gcnew System::Windows::Forms::Button());
               this->pbApplicantTor = (gcnew System::Windows::Forms::PictureBox());
               this->btnApplicantTor = (gcnew System::Windows::Forms::Button());
               this->btnApplicantClear = (gcnew System::Windows::Forms::Button());
               this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
               this->dgvApplicant = (gcnew System::Windows::Forms::DataGridView());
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
               this->label1 = (gcnew System::Windows::Forms::Label());
               this->label2 = (gcnew System::Windows::Forms::Label());
               this->label13 = (gcnew System::Windows::Forms::Label());
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbAppicantPhoto))->BeginInit();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbApplicantCoe))->BeginInit();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbApplicantTor))->BeginInit();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvApplicant))->BeginInit();
               this->SuspendLayout();
               // 
               // txtApplicantSearch
               // 
               this->txtApplicantSearch->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold));
               this->txtApplicantSearch->Location = System::Drawing::Point(40, 60);
               this->txtApplicantSearch->Name = L"txtApplicantSearch";
               this->txtApplicantSearch->Size = System::Drawing::Size(276, 27);
               this->txtApplicantSearch->TabIndex = 1;
               // 
               // btnApplicantSearch
               // 
               this->btnApplicantSearch->BackColor = System::Drawing::Color::DimGray;
               this->btnApplicantSearch->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold));
               this->btnApplicantSearch->ForeColor = System::Drawing::Color::White;
               this->btnApplicantSearch->Location = System::Drawing::Point(322, 57);
               this->btnApplicantSearch->Name = L"btnApplicantSearch";
               this->btnApplicantSearch->Size = System::Drawing::Size(89, 27);
               this->btnApplicantSearch->TabIndex = 25;
               this->btnApplicantSearch->Text = L"SEARCH";
               this->btnApplicantSearch->UseVisualStyleBackColor = false;
               this->btnApplicantSearch->Click += gcnew System::EventHandler(this, &ApplicantsForm::btnApplicantSearch_Click);
               this->btnApplicantSearch->MouseEnter += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseEnter);
               this->btnApplicantSearch->MouseLeave += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseLeave);
               // 
               // btnApplicantPhoto
               // 
               this->btnApplicantPhoto->BackColor = System::Drawing::Color::DodgerBlue;
               this->btnApplicantPhoto->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold));
               this->btnApplicantPhoto->ForeColor = System::Drawing::Color::White;
               this->btnApplicantPhoto->Location = System::Drawing::Point(591, 217);
               this->btnApplicantPhoto->Name = L"btnApplicantPhoto";
               this->btnApplicantPhoto->Size = System::Drawing::Size(129, 35);
               this->btnApplicantPhoto->TabIndex = 39;
               this->btnApplicantPhoto->Text = L"UPLOAD A FILE";
               this->btnApplicantPhoto->UseVisualStyleBackColor = false;
               this->btnApplicantPhoto->Click += gcnew System::EventHandler(this, &ApplicantsForm::btnApplicantPhoto_Click);
               this->btnApplicantPhoto->MouseEnter += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseEnter);
               this->btnApplicantPhoto->MouseLeave += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseLeave);
               // 
               // pbAppicantPhoto
               // 
               this->pbAppicantPhoto->BackColor = System::Drawing::Color::White;
               this->pbAppicantPhoto->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pbAppicantPhoto.Image")));
               this->pbAppicantPhoto->Location = System::Drawing::Point(547, 60);
               this->pbAppicantPhoto->Name = L"pbAppicantPhoto";
               this->pbAppicantPhoto->Size = System::Drawing::Size(225, 151);
               this->pbAppicantPhoto->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
               this->pbAppicantPhoto->TabIndex = 38;
               this->pbAppicantPhoto->TabStop = false;
               // 
               // btnApplicantEdit
               // 
               this->btnApplicantEdit->BackColor = System::Drawing::Color::Orange;
               this->btnApplicantEdit->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold));
               this->btnApplicantEdit->ForeColor = System::Drawing::Color::Black;
               this->btnApplicantEdit->Location = System::Drawing::Point(38, 128);
               this->btnApplicantEdit->Name = L"btnApplicantEdit";
               this->btnApplicantEdit->Size = System::Drawing::Size(129, 35);
               this->btnApplicantEdit->TabIndex = 42;
               this->btnApplicantEdit->Text = L"EDIT";
               this->btnApplicantEdit->UseVisualStyleBackColor = false;
               this->btnApplicantEdit->Click += gcnew System::EventHandler(this, &ApplicantsForm::btnApplicantEdit_Click);
               this->btnApplicantEdit->MouseEnter += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseEnter);
               this->btnApplicantEdit->MouseLeave += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseLeave);
               // 
               // btnApplicantDelete
               // 
               this->btnApplicantDelete->BackColor = System::Drawing::Color::Black;
               this->btnApplicantDelete->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold));
               this->btnApplicantDelete->ForeColor = System::Drawing::Color::Red;
               this->btnApplicantDelete->Location = System::Drawing::Point(346, 128);
               this->btnApplicantDelete->Name = L"btnApplicantDelete";
               this->btnApplicantDelete->Size = System::Drawing::Size(129, 35);
               this->btnApplicantDelete->TabIndex = 43;
               this->btnApplicantDelete->Text = L"DELETE";
               this->btnApplicantDelete->UseVisualStyleBackColor = false;
               this->btnApplicantDelete->Click += gcnew System::EventHandler(this, &ApplicantsForm::button5_Click);
               this->btnApplicantDelete->MouseEnter += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseEnter);
               this->btnApplicantDelete->MouseLeave += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseLeave);
               // 
               // btnApplicantUpdate
               // 
               this->btnApplicantUpdate->BackColor = System::Drawing::Color::Yellow;
               this->btnApplicantUpdate->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold));
               this->btnApplicantUpdate->ForeColor = System::Drawing::Color::Black;
               this->btnApplicantUpdate->Location = System::Drawing::Point(196, 128);
               this->btnApplicantUpdate->Name = L"btnApplicantUpdate";
               this->btnApplicantUpdate->Size = System::Drawing::Size(129, 35);
               this->btnApplicantUpdate->TabIndex = 44;
               this->btnApplicantUpdate->Text = L"UPDATE";
               this->btnApplicantUpdate->UseVisualStyleBackColor = false;
               this->btnApplicantUpdate->Click += gcnew System::EventHandler(this, &ApplicantsForm::btnApplicantUpdate_Click);
               this->btnApplicantUpdate->MouseEnter += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseEnter);
               this->btnApplicantUpdate->MouseLeave += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseLeave);
               // 
               // pbApplicantCoe
               // 
               this->pbApplicantCoe->BackColor = System::Drawing::Color::White;
               this->pbApplicantCoe->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pbApplicantCoe.Image")));
               this->pbApplicantCoe->Location = System::Drawing::Point(1009, 60);
               this->pbApplicantCoe->Name = L"pbApplicantCoe";
               this->pbApplicantCoe->Size = System::Drawing::Size(225, 148);
               this->pbApplicantCoe->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
               this->pbApplicantCoe->TabIndex = 32;
               this->pbApplicantCoe->TabStop = false;
               // 
               // btnApplicantCoe
               // 
               this->btnApplicantCoe->BackColor = System::Drawing::Color::DodgerBlue;
               this->btnApplicantCoe->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold));
               this->btnApplicantCoe->ForeColor = System::Drawing::Color::White;
               this->btnApplicantCoe->Location = System::Drawing::Point(1053, 214);
               this->btnApplicantCoe->Name = L"btnApplicantCoe";
               this->btnApplicantCoe->Size = System::Drawing::Size(129, 35);
               this->btnApplicantCoe->TabIndex = 34;
               this->btnApplicantCoe->Text = L"UPLOAD A FILE";
               this->btnApplicantCoe->UseVisualStyleBackColor = false;
               this->btnApplicantCoe->Click += gcnew System::EventHandler(this, &ApplicantsForm::btnApplicantCoe_Click);
               this->btnApplicantCoe->MouseEnter += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseEnter);
               this->btnApplicantCoe->MouseLeave += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseLeave);
               // 
               // pbApplicantTor
               // 
               this->pbApplicantTor->BackColor = System::Drawing::Color::White;
               this->pbApplicantTor->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pbApplicantTor.Image")));
               this->pbApplicantTor->Location = System::Drawing::Point(778, 60);
               this->pbApplicantTor->Name = L"pbApplicantTor";
               this->pbApplicantTor->Size = System::Drawing::Size(225, 148);
               this->pbApplicantTor->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
               this->pbApplicantTor->TabIndex = 35;
               this->pbApplicantTor->TabStop = false;
               // 
               // btnApplicantTor
               // 
               this->btnApplicantTor->BackColor = System::Drawing::Color::DodgerBlue;
               this->btnApplicantTor->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold));
               this->btnApplicantTor->ForeColor = System::Drawing::Color::White;
               this->btnApplicantTor->Location = System::Drawing::Point(822, 214);
               this->btnApplicantTor->Name = L"btnApplicantTor";
               this->btnApplicantTor->Size = System::Drawing::Size(129, 35);
               this->btnApplicantTor->TabIndex = 37;
               this->btnApplicantTor->Text = L"UPLOAD A FILE";
               this->btnApplicantTor->UseVisualStyleBackColor = false;
               this->btnApplicantTor->Click += gcnew System::EventHandler(this, &ApplicantsForm::btnApplicantTor_Click);
               this->btnApplicantTor->MouseEnter += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseEnter);
               this->btnApplicantTor->MouseLeave += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseLeave);
               // 
               // btnApplicantClear
               // 
               this->btnApplicantClear->BackColor = System::Drawing::Color::IndianRed;
               this->btnApplicantClear->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold));
               this->btnApplicantClear->ForeColor = System::Drawing::Color::White;
               this->btnApplicantClear->Location = System::Drawing::Point(417, 57);
               this->btnApplicantClear->Name = L"btnApplicantClear";
               this->btnApplicantClear->Size = System::Drawing::Size(89, 27);
               this->btnApplicantClear->TabIndex = 60;
               this->btnApplicantClear->Text = L"CLEAR";
               this->btnApplicantClear->UseVisualStyleBackColor = false;
               this->btnApplicantClear->Click += gcnew System::EventHandler(this, &ApplicantsForm::btnApplicantClear_Click);
               this->btnApplicantClear->MouseEnter += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseEnter);
               this->btnApplicantClear->MouseLeave += gcnew System::EventHandler(this, &ApplicantsForm::Btn_MouseLeave);
               // 
               // openFileDialog1
               // 
               this->openFileDialog1->FileName = L"openFileDialog1";
               this->openFileDialog1->Filter = L"Image Files|*.jpg;*.jpeg;*.png;*.bmp;*.gif";
               // 
               // dgvApplicant
               // 
               this->dgvApplicant->BackgroundColor = System::Drawing::Color::FloralWhite;
               this->dgvApplicant->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
               this->dgvApplicant->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(14) {
                   this->Column1,
                       this->Column2, this->Column3, this->Column4, this->Column5, this->Column6, this->Column7, this->Column8, this->Column9, this->Column10,
                       this->Column11, this->Column12, this->Column13, this->Column14
               });
               this->dgvApplicant->Location = System::Drawing::Point(12, 270);
               this->dgvApplicant->Name = L"dgvApplicant";
               this->dgvApplicant->ReadOnly = true;
               this->dgvApplicant->RowHeadersWidth = 51;
               this->dgvApplicant->RowTemplate->Height = 24;
               this->dgvApplicant->SelectionMode = System::Windows::Forms::DataGridViewSelectionMode::FullRowSelect;
               this->dgvApplicant->Size = System::Drawing::Size(1225, 376);
               this->dgvApplicant->TabIndex = 61;
               this->dgvApplicant->CellClick += gcnew System::Windows::Forms::DataGridViewCellEventHandler(this, &ApplicantsForm::dgvApplicant_CellClick);
               // 
               // Column1
               // 
               this->Column1->HeaderText = L"APPLICANT ID.";
               this->Column1->MinimumWidth = 6;
               this->Column1->Name = L"Column1";
               this->Column1->ReadOnly = true;
               this->Column1->Width = 155;
               // 
               // Column2
               // 
               this->Column2->HeaderText = L"FULL NAME:";
               this->Column2->MinimumWidth = 6;
               this->Column2->Name = L"Column2";
               this->Column2->ReadOnly = true;
               this->Column2->Width = 150;
               // 
               // Column3
               // 
               this->Column3->HeaderText = L"DATE OF BIRTH";
               this->Column3->MinimumWidth = 6;
               this->Column3->Name = L"Column3";
               this->Column3->ReadOnly = true;
               this->Column3->Width = 110;
               // 
               // Column4
               // 
               this->Column4->HeaderText = L"AGE";
               this->Column4->MinimumWidth = 6;
               this->Column4->Name = L"Column4";
               this->Column4->ReadOnly = true;
               this->Column4->Width = 60;
               // 
               // Column5
               // 
               this->Column5->HeaderText = L"SEX:";
               this->Column5->MinimumWidth = 6;
               this->Column5->Name = L"Column5";
               this->Column5->ReadOnly = true;
               this->Column5->Width = 80;
               // 
               // Column6
               // 
               this->Column6->HeaderText = L"CONTACT_NO:";
               this->Column6->MinimumWidth = 6;
               this->Column6->Name = L"Column6";
               this->Column6->ReadOnly = true;
               this->Column6->Width = 110;
               // 
               // Column7
               // 
               this->Column7->HeaderText = L"ADDRESS:";
               this->Column7->MinimumWidth = 6;
               this->Column7->Name = L"Column7";
               this->Column7->ReadOnly = true;
               this->Column7->Width = 130;
               // 
               // Column8
               // 
               this->Column8->HeaderText = L"SCHOOL_NAME:";
               this->Column8->MinimumWidth = 6;
               this->Column8->Name = L"Column8";
               this->Column8->ReadOnly = true;
               this->Column8->Width = 130;
               // 
               // Column9
               // 
               this->Column9->HeaderText = L"SHS_STRAND";
               this->Column9->MinimumWidth = 6;
               this->Column9->Name = L"Column9";
               this->Column9->ReadOnly = true;
               this->Column9->Width = 125;
               // 
               // Column10
               // 
               this->Column10->HeaderText = L"GWA_GPA";
               this->Column10->MinimumWidth = 6;
               this->Column10->Name = L"Column10";
               this->Column10->ReadOnly = true;
               this->Column10->Width = 80;
               // 
               // Column11
               // 
               this->Column11->HeaderText = L"INCOME";
               this->Column11->MinimumWidth = 6;
               this->Column11->Name = L"Column11";
               this->Column11->ReadOnly = true;
               this->Column11->Width = 160;
               // 
               // Column12
               // 
               this->Column12->HeaderText = L"PHOTO";
               this->Column12->MinimumWidth = 6;
               this->Column12->Name = L"Column12";
               this->Column12->ReadOnly = true;
               this->Column12->Width = 60;
               // 
               // Column13
               // 
               this->Column13->HeaderText = L"FORM_137";
               this->Column13->MinimumWidth = 6;
               this->Column13->Name = L"Column13";
               this->Column13->ReadOnly = true;
               this->Column13->Width = 70;
               // 
               // Column14
               // 
               this->Column14->HeaderText = L"COE";
               this->Column14->MinimumWidth = 6;
               this->Column14->Name = L"Column14";
               this->Column14->ReadOnly = true;
               this->Column14->Width = 60;
               // 
               // label1
               // 
               this->label1->AutoSize = true;
               this->label1->BackColor = System::Drawing::Color::DimGray;
               this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label1->ForeColor = System::Drawing::Color::DarkGray;
               this->label1->Location = System::Drawing::Point(575, 41);
               this->label1->Name = L"label1";
               this->label1->Size = System::Drawing::Size(161, 18);
               this->label1->TabIndex = 62;
               this->label1->Text = L"APPLICANT PHOTO";
               // 
               // label2
               // 
               this->label2->AutoSize = true;
               this->label2->BackColor = System::Drawing::Color::DimGray;
               this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label2->ForeColor = System::Drawing::Color::DarkGray;
               this->label2->Location = System::Drawing::Point(791, 39);
               this->label2->Name = L"label2";
               this->label2->Size = System::Drawing::Size(201, 18);
               this->label2->TabIndex = 63;
               this->label2->Text = L"UPLOAD FORM 137/TOR";
               // 
               // label13
               // 
               this->label13->AutoSize = true;
               this->label13->BackColor = System::Drawing::Color::DimGray;
               this->label13->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label13->ForeColor = System::Drawing::Color::DarkGray;
               this->label13->Location = System::Drawing::Point(1050, 39);
               this->label13->Name = L"label13";
               this->label13->Size = System::Drawing::Size(138, 18);
               this->label13->TabIndex = 64;
               this->label13->Text = L"APPLICANT COE";
               // 
               // ApplicantsForm
               // 
               this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
               this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
               this->BackColor = System::Drawing::Color::DimGray;
               this->ClientSize = System::Drawing::Size(1249, 658);
               this->Controls->Add(this->label13);
               this->Controls->Add(this->label2);
               this->Controls->Add(this->label1);
               this->Controls->Add(this->dgvApplicant);
               this->Controls->Add(this->btnApplicantClear);
               this->Controls->Add(this->btnApplicantUpdate);
               this->Controls->Add(this->btnApplicantDelete);
               this->Controls->Add(this->btnApplicantEdit);
               this->Controls->Add(this->btnApplicantPhoto);
               this->Controls->Add(this->pbAppicantPhoto);
               this->Controls->Add(this->btnApplicantTor);
               this->Controls->Add(this->pbApplicantTor);
               this->Controls->Add(this->btnApplicantCoe);
               this->Controls->Add(this->pbApplicantCoe);
               this->Controls->Add(this->btnApplicantSearch);
               this->Controls->Add(this->txtApplicantSearch);
               this->Name = L"ApplicantsForm";
               this->Text = L"Applicants";
               this->Load += gcnew System::EventHandler(this, &ApplicantsForm::ApplicantsForm_Load);
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbAppicantPhoto))->EndInit();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbApplicantCoe))->EndInit();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbApplicantTor))->EndInit();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->dgvApplicant))->EndInit();
               this->ResumeLayout(false);
               this->PerformLayout();

           }
#pragma endregion

           // ── LOAD ─────────────────────────────────────────────────────────────────
           System::Void ApplicantsForm_Load(System::Object^, System::EventArgs^) {
               selectedCode = "";
               LoadApplicants("");
           }

           // ── LOAD APPLICANTS INTO GRID ─────────────────────────────────────────────
           // Column 0 = applicant_code (APL-DD-MM-YYYY-N) – the human-readable ID.
           // date_of_birth is formatted as DD/MM/YYYY by DATE_FORMAT in SQL.
           void LoadApplicants(String^ search)
           {
               try {
                   // UPDATED: SELECT applicant_code first; date_of_birth formatted DD/MM/YYYY
                   String^ sql =
                       "SELECT applicant_code, fullname, "
                       "DATE_FORMAT(date_of_birth, '%d/%m/%Y') AS date_of_birth, "
                       "age, sex, contact_no, address, school_name, shs_strand, gwa_gpa, income, "
                       "CASE WHEN photo   IS NOT NULL THEN 'YES' ELSE 'NO' END AS photo, "
                       "CASE WHEN form137 IS NOT NULL THEN 'YES' ELSE 'NO' END AS form137, "
                       "CASE WHEN coe     IS NOT NULL THEN 'YES' ELSE 'NO' END AS coe "
                       "FROM applicants "
                       "WHERE status = 'PENDING' ";
                   if (search->Length > 0)
                       sql += "AND fullname LIKE '%" + search->Replace("'", "''") + "%' ";
                   sql += "ORDER BY applicant_id DESC";

                   DataTable^ dt = DB::Query(sql);
                   dgvApplicant->Rows->Clear();
                   for each (DataRow ^ row in dt->Rows) {
                       dgvApplicant->Rows->Add(
                           row["applicant_code"], row["fullname"], row["date_of_birth"],
                           row["age"], row["sex"], row["contact_no"], row["address"],
                           row["school_name"], row["shs_strand"], row["gwa_gpa"],
                           row["income"], row["photo"], row["form137"], row["coe"]
                       );
                   }
               }
               catch (Exception^ ex) {
                   MessageBox::Show("Error loading applicants:\n" + ex->Message, "Error",
                       MessageBoxButtons::OK, MessageBoxIcon::Error);
               }
           }

           // ── SEARCH ───────────────────────────────────────────────────────────────
           System::Void btnApplicantSearch_Click(System::Object^, System::EventArgs^)
           {
               String^ name = txtApplicantSearch->Text->Trim();
               LoadApplicants(name);
               if (name->Length > 0) ShowPhotoFromDB(name);
           }

           // ── Show photo from DB when searching by name ─────────────────────────────
           void ShowPhotoFromDB(String^ name)
           {
               try {
                   MySqlConnection^ conn = gcnew MySqlConnection(DB::ConnStr);
                   conn->Open();
                   MySqlCommand^ cmd = gcnew MySqlCommand(
                       "SELECT photo, form137, coe FROM applicants "
                       "WHERE fullname LIKE @n AND status = 'PENDING' LIMIT 1", conn);
                   cmd->Parameters->AddWithValue("@n", "%" + name + "%");
                   MySqlDataReader^ rd = cmd->ExecuteReader();
                   if (rd->Read()) {
                       if (!rd->IsDBNull(0)) {
                           cli::array<Byte>^ b = (cli::array<Byte>^)rd[0];
                           pbAppicantPhoto->Image = System::Drawing::Image::FromStream(gcnew MemoryStream(b));
                           pbAppicantPhoto->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
                       }
                       if (!rd->IsDBNull(1)) {
                           cli::array<Byte>^ b = (cli::array<Byte>^)rd[1];
                           pbApplicantTor->Image = System::Drawing::Image::FromStream(gcnew MemoryStream(b));
                           pbApplicantTor->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
                       }
                       if (!rd->IsDBNull(2)) {
                           cli::array<Byte>^ b = (cli::array<Byte>^)rd[2];
                           pbApplicantCoe->Image = System::Drawing::Image::FromStream(gcnew MemoryStream(b));
                           pbApplicantCoe->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
                       }
                   }
                   rd->Close(); conn->Close();
               }
               catch (...) {}
           }

           // ── ROW CLICK → capture selected code and show images ────────────────────
           System::Void dgvApplicant_CellClick(System::Object^, System::Windows::Forms::DataGridViewCellEventArgs^ e)
           {
               if (e->RowIndex < 0) return;
               DataGridViewRow^ row = dgvApplicant->Rows[e->RowIndex];
               if (row->Cells[0]->Value == nullptr) return;

               // UPDATED: Cells[0] now holds applicant_code (String)
               selectedCode = row->Cells[0]->Value->ToString();
               String^ name = row->Cells[1]->Value->ToString();
               ShowPhotoFromDB(name);
           }

           // ── EDIT ─────────────────────────────────────────────────────────────────
           System::Void btnApplicantEdit_Click(System::Object^, System::EventArgs^)
           {
               if (selectedCode == nullptr || selectedCode->Length == 0) {
                   MessageBox::Show("Please select an applicant row first.", "Info",
                       MessageBoxButtons::OK, MessageBoxIcon::Information); return;
               }
               dgvApplicant->ReadOnly = false;
               MessageBox::Show(
                   "Row is now editable.\n"
                   "Change values then click UPDATE.\n\n"
                   "Date of Birth must remain in DD/MM/YYYY format.",
                   "Edit Mode", MessageBoxButtons::OK, MessageBoxIcon::Information);
           }

           // ── UPDATE ────────────────────────────────────────────────────────────────
           // Converts the DD/MM/YYYY date cell back to a MySQL DATE via STR_TO_DATE.
           System::Void btnApplicantUpdate_Click(System::Object^, System::EventArgs^)
           {
               if (selectedCode == nullptr || selectedCode->Length == 0) {
                   MessageBox::Show("Please select an applicant row first.", "Info",
                       MessageBoxButtons::OK, MessageBoxIcon::Information); return;
               }
               try {
                   DataGridViewRow^ row = nullptr;
                   for each (DataGridViewRow ^ r in dgvApplicant->Rows) {
                       if (r->IsNewRow) continue;
                       if (r->Cells[0]->Value != nullptr &&
                           r->Cells[0]->Value->ToString() == selectedCode)
                       {
                           row = r; break;
                       }
                   }
                   if (row == nullptr) return;

                   // Validate the date cell (user may have edited it)
                   String^ dobStr = row->Cells[2]->Value != nullptr
                       ? row->Cells[2]->Value->ToString()->Trim()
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
                       "UPDATE applicants SET "
                       "fullname=@fn, date_of_birth=@dob, age=@age, sex=@sex, "
                       "contact_no=@con, address=@adr, school_name=@sch, "
                       "shs_strand=@str, gwa_gpa=@gwa, income=@inc "
                       "WHERE applicant_code=@code";

                   MySqlConnection^ conn = gcnew MySqlConnection(DB::ConnStr);
                   conn->Open();
                   MySqlCommand^ cmd = gcnew MySqlCommand(sql, conn);
                   cmd->Parameters->AddWithValue("@fn", row->Cells[1]->Value);
                   MySqlParameter^ dobParam = gcnew MySqlParameter("@dob", MySqlDbType::Date);
                   dobParam->Value = dobParsed;
                   cmd->Parameters->Add(dobParam);
                   cmd->Parameters->AddWithValue("@age", row->Cells[3]->Value);
                   cmd->Parameters->AddWithValue("@sex", row->Cells[4]->Value);
                   cmd->Parameters->AddWithValue("@con", row->Cells[5]->Value);
                   cmd->Parameters->AddWithValue("@adr", row->Cells[6]->Value);
                   cmd->Parameters->AddWithValue("@sch", row->Cells[7]->Value);
                   cmd->Parameters->AddWithValue("@str", row->Cells[8]->Value);
                   cmd->Parameters->AddWithValue("@gwa", row->Cells[9]->Value);
                   cmd->Parameters->AddWithValue("@inc", row->Cells[10]->Value);
                   cmd->Parameters->AddWithValue("@code", selectedCode);
                   cmd->ExecuteNonQuery();
                   conn->Close();

                   dgvApplicant->ReadOnly = true;
                   MessageBox::Show("Applicant updated successfully.", "Success",
                       MessageBoxButtons::OK, MessageBoxIcon::Information);
                   LoadApplicants("");
               }
               catch (Exception^ ex) {
                   MessageBox::Show("Update failed:\n" + ex->Message, "Error",
                       MessageBoxButtons::OK, MessageBoxIcon::Error);
               }
           }

         
           System::Void button5_Click(System::Object^, System::EventArgs^)
           {
               if (selectedCode == nullptr || selectedCode->Length == 0) {
                   MessageBox::Show("Please select an applicant row first.", "Info",
                       MessageBoxButtons::OK, MessageBoxIcon::Information); return;
               }
               if (MessageBox::Show(
                   "Delete applicant " + selectedCode + "?\n\n"
                   "Are you sure you want to proceed?",
                   "Confirm Delete",
                   MessageBoxButtons::YesNo, MessageBoxIcon::Warning)
                   == System::Windows::Forms::DialogResult::Yes)
               {
                   try {
                       MySqlConnection^ conn = gcnew MySqlConnection(DB::ConnStr);
                       conn->Open();
                       MySqlCommand^ cmd = gcnew MySqlCommand(
                           "DELETE FROM applicants WHERE applicant_code = @code", conn);
                       cmd->Parameters->AddWithValue("@code", selectedCode);
                       cmd->ExecuteNonQuery();
                       conn->Close();

                       selectedCode = "";
                       pbAppicantPhoto->Image = nullptr;
                       pbApplicantTor->Image = nullptr;
                       pbApplicantCoe->Image = nullptr;
                       MessageBox::Show("Applicant deleted. ID " + selectedCode + " is now reusable.",
                           "Done", MessageBoxButtons::OK, MessageBoxIcon::Information);
                       LoadApplicants("");
                   }
                   catch (Exception^ ex) {
                       MessageBox::Show("Delete failed:\n" + ex->Message, "Error",
                           MessageBoxButtons::OK, MessageBoxIcon::Error);
                   }
               }
           }

           // ── UPLOAD PHOTO ─────────────────────────────────────────────────────────
           System::Void btnApplicantPhoto_Click(System::Object^, System::EventArgs^)
           {
               if (selectedCode == nullptr || selectedCode->Length == 0) {
                   MessageBox::Show("Select a row first."); return;
               }
               openFileDialog1->Filter = L"Image Files|*.jpg;*.jpeg;*.png;*.bmp";
               if (openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
                   try {
                       cli::array<Byte>^ b = File::ReadAllBytes(openFileDialog1->FileName);
                       pbAppicantPhoto->Image = System::Drawing::Image::FromStream(gcnew MemoryStream(b));
                       pbAppicantPhoto->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
                       MySqlConnection^ conn = gcnew MySqlConnection(DB::ConnStr);
                       conn->Open();
                       MySqlCommand^ cmd = gcnew MySqlCommand(
                           "UPDATE applicants SET photo=@p WHERE applicant_code=@code", conn);
                       cmd->Parameters->AddWithValue("@p", b);
                       cmd->Parameters->AddWithValue("@code", selectedCode);
                       cmd->ExecuteNonQuery();
                       conn->Close();
                   }
                   catch (Exception^ ex) { MessageBox::Show("Error: " + ex->Message); }
               }
           }

           System::Void btnApplicantTor_Click(System::Object^, System::EventArgs^)
           {
               if (selectedCode == nullptr || selectedCode->Length == 0) {
                   MessageBox::Show("Select a row first."); return;
               }
               openFileDialog1->Filter = L"Image Files|*.jpg;*.jpeg;*.png;*.bmp";
               if (openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
                   try {
                       cli::array<Byte>^ b = File::ReadAllBytes(openFileDialog1->FileName);
                       pbApplicantTor->Image = System::Drawing::Image::FromStream(gcnew MemoryStream(b));
                       pbApplicantTor->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
                       MySqlConnection^ conn = gcnew MySqlConnection(DB::ConnStr);
                       conn->Open();
                       MySqlCommand^ cmd = gcnew MySqlCommand(
                           "UPDATE applicants SET form137=@p WHERE applicant_code=@code", conn);
                       cmd->Parameters->AddWithValue("@p", b);
                       cmd->Parameters->AddWithValue("@code", selectedCode);
                       cmd->ExecuteNonQuery();
                       conn->Close();
                   }
                   catch (Exception^ ex) { MessageBox::Show("Error: " + ex->Message); }
               }
           }

           System::Void btnApplicantCoe_Click(System::Object^, System::EventArgs^)
           {
               if (selectedCode == nullptr || selectedCode->Length == 0) {
                   MessageBox::Show("Select a row first."); return;
               }
               openFileDialog1->Filter = L"Image Files|*.jpg;*.jpeg;*.png;*.bmp";
               if (openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
                   try {
                       cli::array<Byte>^ b = File::ReadAllBytes(openFileDialog1->FileName);
                       pbApplicantCoe->Image = System::Drawing::Image::FromStream(gcnew MemoryStream(b));
                       pbApplicantCoe->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
                       MySqlConnection^ conn = gcnew MySqlConnection(DB::ConnStr);
                       conn->Open();
                       MySqlCommand^ cmd = gcnew MySqlCommand(
                           "UPDATE applicants SET coe=@p WHERE applicant_code=@code", conn);
                       cmd->Parameters->AddWithValue("@p", b);
                       cmd->Parameters->AddWithValue("@code", selectedCode);
                       cmd->ExecuteNonQuery();
                       conn->Close();
                   }
                   catch (Exception^ ex) { MessageBox::Show("Error: " + ex->Message); }
               }
           }

           System::Void btnApplicantClear_Click(System::Object^, System::EventArgs^)
           {
               txtApplicantSearch->Clear();
               pbAppicantPhoto->Image = nullptr;
               pbApplicantTor->Image = nullptr;
               pbApplicantCoe->Image = nullptr;
               selectedCode = "";
               dgvApplicant->ReadOnly = true;
               LoadApplicants("");
           }

           // ── Hover highlight handlers ──────────────────────────────────────────
           System::Void Btn_MouseEnter(System::Object^ sender, System::EventArgs^ e)
           {
               Button^ btn = safe_cast<Button^>(sender);
               Color orig = btn->BackColor;
               // Map each original color to a beautiful hover color
               if (orig == Color::DodgerBlue)
                   btn->BackColor = Color::DeepSkyBlue;
               else if (orig == Color::DimGray)
                   btn->BackColor = Color::FromArgb(160, 160, 160); // lighter silver
               else if (orig == Color::Orange)
                   btn->BackColor = Color::FromArgb(255, 179, 71);  // warm gold
               else if (orig == Color::Black)
                   btn->BackColor = Color::FromArgb(30, 80, 140);   // navy highlight
               else if (orig == Color::Yellow)
                   btn->BackColor = Color::FromArgb(255, 230, 80);  // bright gold
               else if (orig == Color::IndianRed)
                   btn->BackColor = Color::FromArgb(255, 100, 100); // bright coral
               else if (orig == Color::LimeGreen)
                   btn->BackColor = Color::FromArgb(57, 255, 20);   // neon green
               else
                   btn->BackColor = Color::FromArgb(
                       Math::Min(255, orig.R + 40),
                       Math::Min(255, orig.G + 40),
                       Math::Min(255, orig.B + 40));
               btn->Tag = orig; // store original for MouseLeave
           }

           System::Void Btn_MouseLeave(System::Object^ sender, System::EventArgs^ e)
           {
               Button^ btn = safe_cast<Button^>(sender);
               if (btn->Tag != nullptr)
                   btn->BackColor = safe_cast<Color>(btn->Tag);
           }
    };

} // namespace SMS