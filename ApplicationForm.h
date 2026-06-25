#pragma once
#include "Dbconnection.h"
#include "ApplicantsForm.h"
#include "DocumentsForm.h"

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;
using namespace System::IO;
using namespace System::Globalization;
using namespace MySql::Data::MySqlClient;

namespace SMS {

    public ref class ApplicationForm : public System::Windows::Forms::Form
    {
    public:
        ApplicationForm(void) { InitializeComponent(); }
    protected:
        ~ApplicationForm() { if (components) delete components; }

    private:
        System::Windows::Forms::TextBox^ txtFullname;
        System::Windows::Forms::TextBox^ txtBirth;
        System::Windows::Forms::Label^ label1;
        System::Windows::Forms::Label^ label2;
        System::Windows::Forms::TextBox^ txtAge;
        System::Windows::Forms::Label^ label3;
        System::Windows::Forms::Label^ label4;
        System::Windows::Forms::ComboBox^ CmbSex;
        System::Windows::Forms::Label^ label5;
        System::Windows::Forms::TextBox^ txtContact;
        System::Windows::Forms::Label^ label6;
        System::Windows::Forms::TextBox^ txtAddress;
        System::Windows::Forms::ComboBox^ CmbIncome;
        System::Windows::Forms::Label^ label7;
        System::Windows::Forms::Label^ label8;
        System::Windows::Forms::TextBox^ txtSchool;
        System::Windows::Forms::Label^ label9;
        System::Windows::Forms::TextBox^ txtStrand;
        System::Windows::Forms::Label^ label10;
        System::Windows::Forms::TextBox^ txtGwa;
        System::Windows::Forms::PictureBox^ pbID;
        System::Windows::Forms::Button^ btnAppId;
        System::Windows::Forms::PictureBox^ pbCoe;
        System::Windows::Forms::Label^ label12;
        System::Windows::Forms::Label^ label11;
        System::Windows::Forms::Button^ btnAppCoe;
        System::Windows::Forms::Button^ btnAppTor;
        System::Windows::Forms::Label^ label13;
        System::Windows::Forms::PictureBox^ pbFormTor;
        System::Windows::Forms::Button^ btnRegister;
        System::Windows::Forms::OpenFileDialog^ openFileDialog1;
        System::Windows::Forms::ToolTip^ toolTipBirth;
    private: System::ComponentModel::IContainer^ components;


           // Image byte arrays stored for DB insert
           cli::array<Byte>^ photoBytes;
           cli::array<Byte>^ torBytes;

           cli::array<Byte>^ coeBytes;

#pragma region Windows Form Designer generated code
           void InitializeComponent(void)
           {
               this->components = (gcnew System::ComponentModel::Container());
               System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(ApplicationForm::typeid));
               this->txtFullname = (gcnew System::Windows::Forms::TextBox());
               this->txtBirth = (gcnew System::Windows::Forms::TextBox());
               this->label1 = (gcnew System::Windows::Forms::Label());
               this->label2 = (gcnew System::Windows::Forms::Label());
               this->txtAge = (gcnew System::Windows::Forms::TextBox());
               this->label3 = (gcnew System::Windows::Forms::Label());
               this->label4 = (gcnew System::Windows::Forms::Label());
               this->CmbSex = (gcnew System::Windows::Forms::ComboBox());
               this->label5 = (gcnew System::Windows::Forms::Label());
               this->txtContact = (gcnew System::Windows::Forms::TextBox());
               this->label6 = (gcnew System::Windows::Forms::Label());
               this->txtAddress = (gcnew System::Windows::Forms::TextBox());
               this->CmbIncome = (gcnew System::Windows::Forms::ComboBox());
               this->label7 = (gcnew System::Windows::Forms::Label());
               this->label8 = (gcnew System::Windows::Forms::Label());
               this->txtSchool = (gcnew System::Windows::Forms::TextBox());
               this->label9 = (gcnew System::Windows::Forms::Label());
               this->txtStrand = (gcnew System::Windows::Forms::TextBox());
               this->label10 = (gcnew System::Windows::Forms::Label());
               this->txtGwa = (gcnew System::Windows::Forms::TextBox());
               this->pbID = (gcnew System::Windows::Forms::PictureBox());
               this->btnAppId = (gcnew System::Windows::Forms::Button());
               this->pbCoe = (gcnew System::Windows::Forms::PictureBox());
               this->label12 = (gcnew System::Windows::Forms::Label());
               this->label11 = (gcnew System::Windows::Forms::Label());
               this->btnAppCoe = (gcnew System::Windows::Forms::Button());
               this->btnAppTor = (gcnew System::Windows::Forms::Button());
               this->label13 = (gcnew System::Windows::Forms::Label());
               this->pbFormTor = (gcnew System::Windows::Forms::PictureBox());
               this->btnRegister = (gcnew System::Windows::Forms::Button());
               this->openFileDialog1 = (gcnew System::Windows::Forms::OpenFileDialog());
               this->toolTipBirth = (gcnew System::Windows::Forms::ToolTip(this->components));
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbID))->BeginInit();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbCoe))->BeginInit();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbFormTor))->BeginInit();
               this->SuspendLayout();
               // 
               // txtFullname
               // 
               this->txtFullname->BackColor = System::Drawing::SystemColors::ControlLight;
               this->txtFullname->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold));
               this->txtFullname->Location = System::Drawing::Point(111, 100);
               this->txtFullname->Name = L"txtFullname";
               this->txtFullname->Size = System::Drawing::Size(276, 27);
               this->txtFullname->TabIndex = 0;
               // 
               // txtBirth
               // 
               this->txtBirth->BackColor = System::Drawing::SystemColors::ControlLight;
               this->txtBirth->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold));
               this->txtBirth->Location = System::Drawing::Point(111, 171);
               this->txtBirth->Name = L"txtBirth";
               this->txtBirth->Size = System::Drawing::Size(135, 27);
               this->txtBirth->TabIndex = 1;
               this->toolTipBirth->SetToolTip(this->txtBirth, L"Format: DD/MM/YYYY (e.g. 13/06/2026)");
               this->txtBirth->TextChanged += gcnew System::EventHandler(this, &ApplicationForm::txtBirth_TextChanged);
               this->txtBirth->KeyPress += gcnew System::Windows::Forms::KeyPressEventHandler(this, &ApplicationForm::txtBirth_KeyPress);
               // 
               // label1
               // 
               this->label1->AutoSize = true;
               this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label1->ForeColor = System::Drawing::Color::White;
               this->label1->Location = System::Drawing::Point(108, 66);
               this->label1->Name = L"label1";
               this->label1->Size = System::Drawing::Size(100, 18);
               this->label1->TabIndex = 3;
               this->label1->Text = L"FULL NAME";
               // 
               // label2
               // 
               this->label2->AutoSize = true;
               this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label2->ForeColor = System::Drawing::Color::White;
               this->label2->Location = System::Drawing::Point(108, 141);
               this->label2->Name = L"label2";
               this->label2->Size = System::Drawing::Size(257, 18);
               this->label2->TabIndex = 4;
               this->label2->Text = L"DATE OF BIRTH (DD/MM/YYYY):";
               // 
               // txtAge
               // 
               this->txtAge->BackColor = System::Drawing::SystemColors::ControlLight;
               this->txtAge->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold));
               this->txtAge->Location = System::Drawing::Point(111, 247);
               this->txtAge->Name = L"txtAge";
               this->txtAge->Size = System::Drawing::Size(115, 27);
               this->txtAge->TabIndex = 5;
               // 
               // label3
               // 
               this->label3->AutoSize = true;
               this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label3->ForeColor = System::Drawing::Color::White;
               this->label3->Location = System::Drawing::Point(111, 217);
               this->label3->Name = L"label3";
               this->label3->Size = System::Drawing::Size(47, 18);
               this->label3->TabIndex = 6;
               this->label3->Text = L"AGE:";
               // 
               // label4
               // 
               this->label4->AutoSize = true;
               this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label4->ForeColor = System::Drawing::Color::White;
               this->label4->Location = System::Drawing::Point(229, 217);
               this->label4->Name = L"label4";
               this->label4->Size = System::Drawing::Size(46, 18);
               this->label4->TabIndex = 7;
               this->label4->Text = L"SEX:";
               // 
               // CmbSex
               // 
               this->CmbSex->BackColor = System::Drawing::SystemColors::ControlLight;
               this->CmbSex->FormattingEnabled = true;
               this->CmbSex->Items->AddRange(gcnew cli::array< System::Object^  >(2) { L"MALE", L"FEMALE" });
               this->CmbSex->Location = System::Drawing::Point(232, 248);
               this->CmbSex->Name = L"CmbSex";
               this->CmbSex->Size = System::Drawing::Size(101, 24);
               this->CmbSex->TabIndex = 9;
               // 
               // label5
               // 
               this->label5->AutoSize = true;
               this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label5->ForeColor = System::Drawing::Color::White;
               this->label5->Location = System::Drawing::Point(108, 293);
               this->label5->Name = L"label5";
               this->label5->Size = System::Drawing::Size(122, 18);
               this->label5->TabIndex = 11;
               this->label5->Text = L"CONTACT NO:";
               // 
               // txtContact
               // 
               this->txtContact->BackColor = System::Drawing::SystemColors::ControlLight;
               this->txtContact->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold));
               this->txtContact->Location = System::Drawing::Point(111, 327);
               this->txtContact->Name = L"txtContact";
               this->txtContact->Size = System::Drawing::Size(276, 27);
               this->txtContact->TabIndex = 10;
               // 
               // label6
               // 
               this->label6->AutoSize = true;
               this->label6->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label6->ForeColor = System::Drawing::Color::White;
               this->label6->Location = System::Drawing::Point(108, 372);
               this->label6->Name = L"label6";
               this->label6->Size = System::Drawing::Size(92, 18);
               this->label6->TabIndex = 13;
               this->label6->Text = L"ADDRESS:";
               // 
               // txtAddress
               // 
               this->txtAddress->BackColor = System::Drawing::SystemColors::ControlLight;
               this->txtAddress->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold));
               this->txtAddress->Location = System::Drawing::Point(111, 406);
               this->txtAddress->Name = L"txtAddress";
               this->txtAddress->Size = System::Drawing::Size(276, 27);
               this->txtAddress->TabIndex = 12;
               // 
               // CmbIncome
               // 
               this->CmbIncome->BackColor = System::Drawing::SystemColors::ControlLight;
               this->CmbIncome->FormattingEnabled = true;
               this->CmbIncome->Items->AddRange(gcnew cli::array< System::Object^  >(4) {
                   L"12,030 - 24,060 Per Month", L"24,060 - 48,120 Per Month",
                       L"48,120 - 84,120 Per Month", L"84,210 - 144,360 Per Month"
               });
               this->CmbIncome->Location = System::Drawing::Point(111, 486);
               this->CmbIncome->Name = L"CmbIncome";
               this->CmbIncome->Size = System::Drawing::Size(194, 24);
               this->CmbIncome->TabIndex = 14;
               // 
               // label7
               // 
               this->label7->AutoSize = true;
               this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label7->ForeColor = System::Drawing::Color::White;
               this->label7->Location = System::Drawing::Point(108, 453);
               this->label7->Name = L"label7";
               this->label7->Size = System::Drawing::Size(79, 18);
               this->label7->TabIndex = 15;
               this->label7->Text = L"INCOME:";
               // 
               // label8
               // 
               this->label8->AutoSize = true;
               this->label8->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label8->ForeColor = System::Drawing::Color::White;
               this->label8->Location = System::Drawing::Point(567, 81);
               this->label8->Name = L"label8";
               this->label8->Size = System::Drawing::Size(135, 18);
               this->label8->TabIndex = 17;
               this->label8->Text = L"SCHOOL NAME:";
               // 
               // txtSchool
               // 
               this->txtSchool->BackColor = System::Drawing::SystemColors::ControlLight;
               this->txtSchool->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold));
               this->txtSchool->Location = System::Drawing::Point(570, 115);
               this->txtSchool->Name = L"txtSchool";
               this->txtSchool->Size = System::Drawing::Size(276, 27);
               this->txtSchool->TabIndex = 16;
               // 
               // label9
               // 
               this->label9->AutoSize = true;
               this->label9->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label9->ForeColor = System::Drawing::Color::White;
               this->label9->Location = System::Drawing::Point(567, 163);
               this->label9->Name = L"label9";
               this->label9->Size = System::Drawing::Size(119, 18);
               this->label9->TabIndex = 19;
               this->label9->Text = L"SHS STRAND:";
               // 
               // txtStrand
               // 
               this->txtStrand->BackColor = System::Drawing::SystemColors::ControlLight;
               this->txtStrand->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold));
               this->txtStrand->Location = System::Drawing::Point(570, 197);
               this->txtStrand->Name = L"txtStrand";
               this->txtStrand->Size = System::Drawing::Size(276, 27);
               this->txtStrand->TabIndex = 18;
               // 
               // label10
               // 
               this->label10->AutoSize = true;
               this->label10->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label10->ForeColor = System::Drawing::Color::White;
               this->label10->Location = System::Drawing::Point(567, 238);
               this->label10->Name = L"label10";
               this->label10->Size = System::Drawing::Size(91, 18);
               this->label10->TabIndex = 21;
               this->label10->Text = L"GWA/GPA:";
               // 
               // txtGwa
               // 
               this->txtGwa->BackColor = System::Drawing::SystemColors::ControlLight;
               this->txtGwa->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 10.2F, System::Drawing::FontStyle::Bold));
               this->txtGwa->Location = System::Drawing::Point(570, 272);
               this->txtGwa->Name = L"txtGwa";
               this->txtGwa->Size = System::Drawing::Size(132, 27);
               this->txtGwa->TabIndex = 20;
               // 
               // pbID
               // 
               this->pbID->BackColor = System::Drawing::Color::White;
               this->pbID->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pbID.Image")));
               this->pbID->Location = System::Drawing::Point(916, 84);
               this->pbID->Name = L"pbID";
               this->pbID->Size = System::Drawing::Size(225, 151);
               this->pbID->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
               this->pbID->TabIndex = 22;
               this->pbID->TabStop = false;
               // 
               // btnAppId
               // 
               this->btnAppId->BackColor = System::Drawing::Color::DodgerBlue;
               this->btnAppId->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold));
               this->btnAppId->ForeColor = System::Drawing::Color::White;
               this->btnAppId->Location = System::Drawing::Point(960, 241);
               this->btnAppId->Name = L"btnAppId";
               this->btnAppId->Size = System::Drawing::Size(129, 35);
               this->btnAppId->TabIndex = 24;
               this->btnAppId->Text = L"UPLOAD A FILE";
               this->btnAppId->UseVisualStyleBackColor = false;
               this->btnAppId->Click += gcnew System::EventHandler(this, &ApplicationForm::btnDashboard_Click);
               this->btnAppId->MouseEnter += gcnew System::EventHandler(this, &ApplicationForm::Btn_MouseEnter);
               this->btnAppId->MouseLeave += gcnew System::EventHandler(this, &ApplicationForm::Btn_MouseLeave);
               // 
               // pbCoe
               // 
               this->pbCoe->BackColor = System::Drawing::Color::White;
               this->pbCoe->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pbCoe.Image")));
               this->pbCoe->Location = System::Drawing::Point(817, 384);
               this->pbCoe->Name = L"pbCoe";
               this->pbCoe->Size = System::Drawing::Size(225, 151);
               this->pbCoe->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
               this->pbCoe->TabIndex = 25;
               this->pbCoe->TabStop = false;
               // 
               // label12
               // 
               this->label12->AutoSize = true;
               this->label12->BackColor = System::Drawing::Color::DimGray;
               this->label12->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label12->ForeColor = System::Drawing::Color::White;
               this->label12->Location = System::Drawing::Point(874, 351);
               this->label12->Name = L"label12";
               this->label12->Size = System::Drawing::Size(116, 18);
               this->label12->TabIndex = 26;
               this->label12->Text = L"UPLOAD COE";
               // 
               // label11
               // 
               this->label11->AutoSize = true;
               this->label11->BackColor = System::Drawing::Color::DimGray;
               this->label11->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label11->ForeColor = System::Drawing::Color::White;
               this->label11->Location = System::Drawing::Point(957, 51);
               this->label11->Name = L"label11";
               this->label11->Size = System::Drawing::Size(139, 18);
               this->label11->TabIndex = 27;
               this->label11->Text = L"UPLOAD PHOTO";
               // 
               // btnAppCoe
               // 
               this->btnAppCoe->BackColor = System::Drawing::Color::DodgerBlue;
               this->btnAppCoe->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold));
               this->btnAppCoe->ForeColor = System::Drawing::Color::White;
               this->btnAppCoe->Location = System::Drawing::Point(861, 541);
               this->btnAppCoe->Name = L"btnAppCoe";
               this->btnAppCoe->Size = System::Drawing::Size(129, 35);
               this->btnAppCoe->TabIndex = 28;
               this->btnAppCoe->Text = L"UPLOAD A FILE";
               this->btnAppCoe->UseVisualStyleBackColor = false;
               this->btnAppCoe->Click += gcnew System::EventHandler(this, &ApplicationForm::btnAppCoe_Click);
               this->btnAppCoe->MouseEnter += gcnew System::EventHandler(this, &ApplicationForm::Btn_MouseEnter);
               this->btnAppCoe->MouseLeave += gcnew System::EventHandler(this, &ApplicationForm::Btn_MouseLeave);
               // 
               // btnAppTor
               // 
               this->btnAppTor->BackColor = System::Drawing::Color::DodgerBlue;
               this->btnAppTor->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold));
               this->btnAppTor->ForeColor = System::Drawing::Color::White;
               this->btnAppTor->Location = System::Drawing::Point(572, 541);
               this->btnAppTor->Name = L"btnAppTor";
               this->btnAppTor->Size = System::Drawing::Size(129, 35);
               this->btnAppTor->TabIndex = 31;
               this->btnAppTor->Text = L"UPLOAD A FILE";
               this->btnAppTor->UseVisualStyleBackColor = false;
               this->btnAppTor->Click += gcnew System::EventHandler(this, &ApplicationForm::btnAppTor_Click);
               this->btnAppTor->MouseEnter += gcnew System::EventHandler(this, &ApplicationForm::Btn_MouseEnter);
               this->btnAppTor->MouseLeave += gcnew System::EventHandler(this, &ApplicationForm::Btn_MouseLeave);
               // 
               // label13
               // 
               this->label13->AutoSize = true;
               this->label13->BackColor = System::Drawing::Color::DimGray;
               this->label13->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 9, System::Drawing::FontStyle::Bold));
               this->label13->ForeColor = System::Drawing::Color::White;
               this->label13->Location = System::Drawing::Point(539, 351);
               this->label13->Name = L"label13";
               this->label13->Size = System::Drawing::Size(201, 18);
               this->label13->TabIndex = 30;
               this->label13->Text = L"UPLOAD FORM 137/TOR";
               // 
               // pbFormTor
               // 
               this->pbFormTor->BackColor = System::Drawing::Color::White;
               this->pbFormTor->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pbFormTor.Image")));
               this->pbFormTor->Location = System::Drawing::Point(528, 384);
               this->pbFormTor->Name = L"pbFormTor";
               this->pbFormTor->Size = System::Drawing::Size(225, 151);
               this->pbFormTor->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
               this->pbFormTor->TabIndex = 29;
               this->pbFormTor->TabStop = false;
               // 
               // btnRegister
               // 
               this->btnRegister->BackColor = System::Drawing::Color::LimeGreen;
               this->btnRegister->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 7.8F, System::Drawing::FontStyle::Bold));
               this->btnRegister->ForeColor = System::Drawing::Color::White;
               this->btnRegister->Location = System::Drawing::Point(111, 552);
               this->btnRegister->Name = L"btnRegister";
               this->btnRegister->Size = System::Drawing::Size(235, 35);
               this->btnRegister->TabIndex = 32;
               this->btnRegister->Text = L"REGISTER APPLICANT";
               this->btnRegister->UseVisualStyleBackColor = false;
               this->btnRegister->Click += gcnew System::EventHandler(this, &ApplicationForm::btnRegister_Click);
               this->btnRegister->MouseEnter += gcnew System::EventHandler(this, &ApplicationForm::Btn_MouseEnter);
               this->btnRegister->MouseLeave += gcnew System::EventHandler(this, &ApplicationForm::Btn_MouseLeave);
               // 
               // openFileDialog1
               // 
               this->openFileDialog1->FileName = L"openFileDialog1";
               this->openFileDialog1->Filter = L"Image Files|*.jpg;*.jpeg;*.png;*.bmp;*.gif";
               // 
               // ApplicationForm
               // 
               this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
               this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
               this->BackColor = System::Drawing::Color::DimGray;
               this->ClientSize = System::Drawing::Size(1249, 658);
               this->Controls->Add(this->btnRegister);
               this->Controls->Add(this->btnAppTor);
               this->Controls->Add(this->label13);
               this->Controls->Add(this->pbFormTor);
               this->Controls->Add(this->btnAppCoe);
               this->Controls->Add(this->label11);
               this->Controls->Add(this->label12);
               this->Controls->Add(this->pbCoe);
               this->Controls->Add(this->btnAppId);
               this->Controls->Add(this->pbID);
               this->Controls->Add(this->label10);
               this->Controls->Add(this->txtGwa);
               this->Controls->Add(this->label9);
               this->Controls->Add(this->txtStrand);
               this->Controls->Add(this->label8);
               this->Controls->Add(this->txtSchool);
               this->Controls->Add(this->label7);
               this->Controls->Add(this->CmbIncome);
               this->Controls->Add(this->label6);
               this->Controls->Add(this->txtAddress);
               this->Controls->Add(this->label5);
               this->Controls->Add(this->txtContact);
               this->Controls->Add(this->CmbSex);
               this->Controls->Add(this->label4);
               this->Controls->Add(this->label3);
               this->Controls->Add(this->txtAge);
               this->Controls->Add(this->label2);
               this->Controls->Add(this->label1);
               this->Controls->Add(this->txtBirth);
               this->Controls->Add(this->txtFullname);
               this->ForeColor = System::Drawing::Color::Black;
               this->Name = L"ApplicationForm";
               this->Text = L"Application Form";
               this->Load += gcnew System::EventHandler(this, &ApplicationForm::ApplicationForm_Load);
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbID))->EndInit();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbCoe))->EndInit();
               (cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pbFormTor))->EndInit();
               this->ResumeLayout(false);
               this->PerformLayout();

           }
#pragma endregion

           // ── LOAD ─────────────────────────────────────────────────────────────────
           System::Void ApplicationForm_Load(System::Object^, System::EventArgs^)
           {
               photoBytes = nullptr;
               torBytes = nullptr;
               coeBytes = nullptr;
           }

           // ─────────────────────────────────────────────────────────────────────────
           // BIRTHDATE – AUTO-SLASH INSERTION
           // Automatically inserts '/' separators as the user types digits,
           // producing the DD/MM/YYYY pattern without altering the control layout.
           // ─────────────────────────────────────────────────────────────────────────
           bool isInsertingSlash;   // guard to prevent recursive TextChanged calls

           System::Void txtBirth_KeyPress(System::Object^, System::Windows::Forms::KeyPressEventArgs^ e)
           {
               // Allow only digits, backspace, and delete
               if (!Char::IsDigit(e->KeyChar) && e->KeyChar != (char)8)
                   e->Handled = true;
           }

           System::Void txtBirth_TextChanged(System::Object^, System::EventArgs^)
           {
               if (isInsertingSlash) return;
               isInsertingSlash = true;

               String^ raw = txtBirth->Text->Replace("/", "");   // strip existing slashes
               String^ formatted = "";

               for (int i = 0; i < raw->Length && i < 8; i++)
               {
                   formatted += raw[i];
                   if (i == 1 || i == 3)    // after DD and MM, insert slash
                       formatted += "/";
               }

               int caret = formatted->Length;
               txtBirth->Text = formatted;
               txtBirth->SelectionStart = caret;

               isInsertingSlash = false;
           }

           // ─────────────────────────────────────────────────────────────────────────
           // HELPER: Validate and parse DD/MM/YYYY from txtBirth into a DateTime.
           // Returns true on success; shows a MessageBox and returns false on failure.
           // ─────────────────────────────────────────────────────────────────────────
           bool TryParseBirthDate(DateTime% result)
           {
               String^ raw = txtBirth->Text->Trim();
               if (!DateTime::TryParseExact(
                   raw,
                   "dd/MM/yyyy",
                   CultureInfo::InvariantCulture,
                   DateTimeStyles::None,
                   result))
               {
                   MessageBox::Show(
                       "Invalid Date of Birth.\n\n"
                       "Please use the format:  DD/MM/YYYY\n"
                       "Example:  13/06/2026\n\n"
                       "Only valid calendar dates are accepted.",
                       "Date Validation Error",
                       MessageBoxButtons::OK,
                       MessageBoxIcon::Warning);
                   txtBirth->Focus();
                   return false;
               }

               // Additional sanity check – birthdate cannot be in the future
               if (result > DateTime::Today)
               {
                   MessageBox::Show(
                       "Date of Birth cannot be in the future.",
                       "Date Validation Error",
                       MessageBoxButtons::OK,
                       MessageBoxIcon::Warning);
                   txtBirth->Focus();
                   return false;
               }
               return true;
           }

           // ─────────────────────────────────────────────────────────────────────────
           // HELPER: Call the stored procedure to obtain the next applicant code
           // (APL-DD-MM-YYYY-N) on an already-open connection.
           // The procedure also reserves the sequence number atomically.
           //
           // IMPORTANT: this is called WHILE a transaction (txn) is active on
           // conn. MySql.Data requires every MySqlCommand run on a connection
           // that has a pending local transaction to have its Transaction
           // property set, otherwise it throws:
           //   "ExecuteNonQuery requires the command to have a transaction
           //    when the connection assigned to the command is in a pending
           //    local transaction. The Transaction property of the command
           //    has not been initialized."
           // ─────────────────────────────────────────────────────────────────────────
           String^ GetNextApplicantCode(MySqlConnection^ conn, MySqlTransaction^ txn)
           {
               MySqlCommand^ spCmd = gcnew MySqlCommand("GetNextApplicantCode", conn);
               spCmd->CommandType = System::Data::CommandType::StoredProcedure;
               spCmd->Transaction = txn;   // FIX: bind to the active transaction

               MySqlParameter^ outParam = gcnew MySqlParameter("out_code", MySqlDbType::VarChar, 30);
               outParam->Direction = System::Data::ParameterDirection::Output;
               spCmd->Parameters->Add(outParam);

               spCmd->ExecuteNonQuery();
               return spCmd->Parameters["out_code"]->Value->ToString();
           }

           // ── Helper: open file dialog, load image into PictureBox, return bytes ──
           cli::array<Byte>^ LoadImageToPB(System::Windows::Forms::PictureBox^ pb)
           {
               openFileDialog1->Filter = L"Image Files|*.jpg;*.jpeg;*.png;*.bmp;*.gif";
               openFileDialog1->FileName = L"";

               if (openFileDialog1->ShowDialog() == System::Windows::Forms::DialogResult::OK)
               {
                   try {
                       String^ path = openFileDialog1->FileName;
                       pb->Image = System::Drawing::Image::FromFile(path);
                       pb->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
                       return File::ReadAllBytes(path);
                   }
                   catch (Exception^ ex) {
                       MessageBox::Show("Error loading image: " + ex->Message,
                           "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
                   }
               }
               return nullptr;
           }

           // ── UPLOAD PHOTO ─────────────────────────────────────────────────────────
           System::Void btnDashboard_Click(System::Object^, System::EventArgs^)
           {
               cli::array<Byte>^ b = LoadImageToPB(pbID);
               if (b != nullptr) photoBytes = b;
           }

           // ── UPLOAD TOR ───────────────────────────────────────────────────────────
           System::Void btnAppTor_Click(System::Object^, System::EventArgs^)
           {
               cli::array<Byte>^ b = LoadImageToPB(pbFormTor);
               if (b != nullptr) torBytes = b;
           }

           // ── UPLOAD COE ───────────────────────────────────────────────────────────
           System::Void btnAppCoe_Click(System::Object^, System::EventArgs^)
           {
               cli::array<Byte>^ b = LoadImageToPB(pbCoe);
               if (b != nullptr) coeBytes = b;
           }

           // ── CLEAR ALL FIELDS ─────────────────────────────────────────────────────
           void ClearAll()
           {
               txtFullname->Clear();
               txtBirth->Clear();
               txtAge->Clear();
               txtContact->Clear();
               txtAddress->Clear();
               txtSchool->Clear();
               txtStrand->Clear();
               txtGwa->Clear();
               CmbSex->SelectedIndex = -1;
               CmbIncome->SelectedIndex = -1;
               pbID->Image = nullptr;
               pbFormTor->Image = nullptr;
               pbCoe->Image = nullptr;
               photoBytes = nullptr;
               torBytes = nullptr;
               coeBytes = nullptr;
           }

           // ── REGISTER APPLICANT ───────────────────────────────────────────────────
           System::Void btnRegister_Click(System::Object^, System::EventArgs^)
           {
               // ── Validate every field ─────────────────────────────────────────────
               if (txtFullname->Text->Trim()->Length == 0) {
                   MessageBox::Show("Please enter Full Name.", "Validation",
                       MessageBoxButtons::OK, MessageBoxIcon::Warning);
                   txtFullname->Focus(); return;
               }

               // DATE OF BIRTH – parse and validate DD/MM/YYYY
               DateTime birthDate;
               if (!TryParseBirthDate(birthDate)) return;   // error shown inside helper

               if (txtAge->Text->Trim()->Length == 0) {
                   MessageBox::Show("Please enter Age.", "Validation",
                       MessageBoxButtons::OK, MessageBoxIcon::Warning);
                   txtAge->Focus(); return;
               }
               int ageVal;
               if (!Int32::TryParse(txtAge->Text->Trim(), ageVal) || ageVal <= 0 || ageVal > 120) {
                   MessageBox::Show("Please enter a valid Age (1 – 120).", "Validation",
                       MessageBoxButtons::OK, MessageBoxIcon::Warning);
                   txtAge->Focus(); return;
               }
               if (CmbSex->SelectedIndex < 0) {
                   MessageBox::Show("Please select Sex.", "Validation",
                       MessageBoxButtons::OK, MessageBoxIcon::Warning);
                   CmbSex->Focus(); return;
               }
               if (txtContact->Text->Trim()->Length == 0) {
                   MessageBox::Show("Please enter Contact No.", "Validation",
                       MessageBoxButtons::OK, MessageBoxIcon::Warning);
                   txtContact->Focus(); return;
               }
               if (txtAddress->Text->Trim()->Length == 0) {
                   MessageBox::Show("Please enter Address.", "Validation",
                       MessageBoxButtons::OK, MessageBoxIcon::Warning);
                   txtAddress->Focus(); return;
               }
               if (CmbIncome->SelectedIndex < 0) {
                   MessageBox::Show("Please select Income bracket.", "Validation",
                       MessageBoxButtons::OK, MessageBoxIcon::Warning);
                   CmbIncome->Focus(); return;
               }
               if (txtSchool->Text->Trim()->Length == 0) {
                   MessageBox::Show("Please enter School Name.", "Validation",
                       MessageBoxButtons::OK, MessageBoxIcon::Warning);
                   txtSchool->Focus(); return;
               }
               if (txtStrand->Text->Trim()->Length == 0) {
                   MessageBox::Show("Please enter SHS Strand.", "Validation",
                       MessageBoxButtons::OK, MessageBoxIcon::Warning);
                   txtStrand->Focus(); return;
               }
               if (txtGwa->Text->Trim()->Length == 0) {
                   MessageBox::Show("Please enter GWA/GPA.", "Validation",
                       MessageBoxButtons::OK, MessageBoxIcon::Warning);
                   txtGwa->Focus(); return;
               }
               if (photoBytes == nullptr) {
                   MessageBox::Show("Please upload a Photo.", "Validation",
                       MessageBoxButtons::OK, MessageBoxIcon::Warning); return;
               }
               if (torBytes == nullptr) {
                   MessageBox::Show("Please upload Form 137 / TOR.", "Validation",
                       MessageBoxButtons::OK, MessageBoxIcon::Warning); return;
               }
               if (coeBytes == nullptr) {
                   MessageBox::Show("Please upload COE.", "Validation",
                       MessageBoxButtons::OK, MessageBoxIcon::Warning); return;
               }

               // ── Insert into database inside a transaction ─────────────────────────
               MySqlConnection^ conn = nullptr;
               MySqlTransaction^ txn = nullptr;
               try {
                   conn = gcnew MySqlConnection(DB::ConnStr);
                   conn->Open();
                   txn = conn->BeginTransaction();

                   // Step 1 – get the next unique applicant code from the stored procedure.
                   // The procedure also reserves the sequence slot atomically.
                   String^ applicantCode = GetNextApplicantCode(conn, txn);

                   // Step 2 – insert the new applicant row
                   String^ sql =
                       "INSERT INTO applicants "
                       "(applicant_code, fullname, date_of_birth, age, sex, contact_no, address, "
                       " school_name, shs_strand, gwa_gpa, income, "
                       " photo, form137, coe, status, payment_status) "
                       "VALUES (@code, @fn, @dob, @age, @sex, @con, @adr, "
                       "        @sch,  @str, @gwa, @inc, "
                       "        @ph,   @tor, @coe, 'PENDING', 'UNPAID')";

                   MySqlCommand^ cmd = gcnew MySqlCommand(sql, conn, txn);
                   cmd->Parameters->AddWithValue("@code", applicantCode);
                   cmd->Parameters->AddWithValue("@fn", txtFullname->Text->Trim());

                   // Store birthdate as MySQL DATE (not a string)
                   MySqlParameter^ dobParam = gcnew MySqlParameter("@dob", MySqlDbType::Date);
                   dobParam->Value = birthDate;
                   cmd->Parameters->Add(dobParam);

                   cmd->Parameters->AddWithValue("@age", ageVal);
                   cmd->Parameters->AddWithValue("@sex", CmbSex->Text);
                   cmd->Parameters->AddWithValue("@con", txtContact->Text->Trim());
                   cmd->Parameters->AddWithValue("@adr", txtAddress->Text->Trim());
                   cmd->Parameters->AddWithValue("@sch", txtSchool->Text->Trim());
                   cmd->Parameters->AddWithValue("@str", txtStrand->Text->Trim());
                   cmd->Parameters->AddWithValue("@gwa", txtGwa->Text->Trim());
                   cmd->Parameters->AddWithValue("@inc", CmbIncome->Text);
                   cmd->Parameters->AddWithValue("@ph", photoBytes);
                   cmd->Parameters->AddWithValue("@tor", torBytes);
                   cmd->Parameters->AddWithValue("@coe", coeBytes);

                   cmd->ExecuteNonQuery();
                   txn->Commit();

                   MessageBox::Show(
                       "Applicant registered successfully!\n\nAssigned ID: " + applicantCode,
                       "Success", MessageBoxButtons::OK, MessageBoxIcon::Information);

                   ClearAll();
               }
               catch (Exception^ ex) {
                   if (txn != nullptr) {
                       try { txn->Rollback(); }
                       catch (...) {}
                   }
                   MessageBox::Show("Registration failed:\n" + ex->Message,
                       "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
               }
               finally {
                   if (conn != nullptr && conn->State == System::Data::ConnectionState::Open)
                       conn->Close();
               }
           }

           // ── Unused stubs kept to match original references ───────────────────────
           System::Void dataGridView1_CellContentClick(System::Object^, System::Windows::Forms::DataGridViewCellEventArgs^) {}
           System::Void label1_Click(System::Object^, System::EventArgs^) {}
           System::Void label2_Click(System::Object^, System::EventArgs^) {}
           System::Void textBox3_TextChanged(System::Object^, System::EventArgs^) {}
           System::Void label4_Click(System::Object^, System::EventArgs^) {}
           System::Void label7_Click(System::Object^, System::EventArgs^) {}
           System::Void pictureBox2_Click(System::Object^, System::EventArgs^) {}
           System::Void label11_Click(System::Object^, System::EventArgs^) {}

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

} // namespace SMS