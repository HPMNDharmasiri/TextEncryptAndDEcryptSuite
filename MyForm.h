#pragma once

// === Native cipher includes ===
#include "Cipher.h"
#include "CaesarCipher.h"
#include "AtbashCipher.h"
#include "VigenereCipher.h"
#include "SimpleSubstitutionCipher.h"
#include "ColumnarTranspositionCipher.h"
#include "XorCipher.h"
#include "RailFenceCipher.h" // <-- Added

namespace Miniproject {

    using namespace System;
    using namespace System::ComponentModel;
    using namespace System::Collections;
    using namespace System::Windows::Forms;
    using namespace System::Data;
    using namespace System::Drawing;

    public ref class MyForm : public System::Windows::Forms::Form
    {
    public:
        MyForm(void)
        {
            InitializeComponent();
            this->comboBox1->Items->AddRange(gcnew cli::array<Object^>{
                "Caesar Cipher",
                "Atbash Cipher",
                "Vigenere Cipher",
                "Simple Substitution Cipher",
                "Columnar Transposition Cipher",
                "Simple XOR Cipher",
                "Rail Fence Cipher" // <-- Added
            });
        }

    protected:
        ~MyForm()
        {
            if (components)
            {
                delete components;
            }
        }

    private: System::Windows::Forms::TextBox^ inputBox;
    private: System::Windows::Forms::TextBox^ keyBox;
    private: System::Windows::Forms::TextBox^ outputBox;
    private: System::Windows::Forms::ComboBox^ comboBox1;
    private: System::Windows::Forms::Button^ btnEncrypt;
    private: System::Windows::Forms::Button^ btnDecrypt;
    private: System::Windows::Forms::Button^ btnClear;
    private: System::Windows::Forms::Label^ label1;
    private: System::Windows::Forms::Label^ label2;
    private: System::Windows::Forms::Label^ label3;
    private: System::Windows::Forms::Label^ label4;
    private: System::Windows::Forms::Button^ button1;
    private: System::Windows::Forms::Button^ button2;
    private: System::Windows::Forms::Button^ button3;



    private: System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
           void InitializeComponent(void)
           {
               System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm::typeid));
               this->inputBox = (gcnew System::Windows::Forms::TextBox());
               this->keyBox = (gcnew System::Windows::Forms::TextBox());
               this->outputBox = (gcnew System::Windows::Forms::TextBox());
               this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
               this->btnEncrypt = (gcnew System::Windows::Forms::Button());
               this->btnDecrypt = (gcnew System::Windows::Forms::Button());
               this->btnClear = (gcnew System::Windows::Forms::Button());
               this->label1 = (gcnew System::Windows::Forms::Label());
               this->label2 = (gcnew System::Windows::Forms::Label());
               this->label3 = (gcnew System::Windows::Forms::Label());
               this->label4 = (gcnew System::Windows::Forms::Label());
               this->button1 = (gcnew System::Windows::Forms::Button());
               this->button2 = (gcnew System::Windows::Forms::Button());
               this->button3 = (gcnew System::Windows::Forms::Button());
               this->SuspendLayout();
               // 
               // inputBox
               // 
               this->inputBox->Location = System::Drawing::Point(82, 78);
               this->inputBox->Multiline = true;
               this->inputBox->Name = L"inputBox";
               this->inputBox->Size = System::Drawing::Size(208, 36);
               this->inputBox->TabIndex = 0;
               this->inputBox->TextChanged += gcnew System::EventHandler(this, &MyForm::inputBox_TextChanged);
               // 
               // keyBox
               // 
               this->keyBox->Location = System::Drawing::Point(455, 152);
               this->keyBox->Name = L"keyBox";
               this->keyBox->Size = System::Drawing::Size(133, 20);
               this->keyBox->TabIndex = 1;
               this->keyBox->TextChanged += gcnew System::EventHandler(this, &MyForm::keyBox_TextChanged);
               // 
               // outputBox
               // 
               this->outputBox->Location = System::Drawing::Point(455, 94);
               this->outputBox->Name = L"outputBox";
               this->outputBox->ReadOnly = true;
               this->outputBox->Size = System::Drawing::Size(202, 20);
               this->outputBox->TabIndex = 3;
               this->outputBox->TextChanged += gcnew System::EventHandler(this, &MyForm::outputBox_TextChanged);
               // 
               // comboBox1
               // 
               this->comboBox1->DropDownStyle = System::Windows::Forms::ComboBoxStyle::DropDownList;
               this->comboBox1->Location = System::Drawing::Point(82, 151);
               this->comboBox1->Name = L"comboBox1";
               this->comboBox1->Size = System::Drawing::Size(300, 21);
               this->comboBox1->TabIndex = 2;
               this->comboBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::comboBox1_SelectedIndexChanged);
               // 
               // btnEncrypt
               // 
               this->btnEncrypt->Location = System::Drawing::Point(104, 229);
               this->btnEncrypt->Name = L"btnEncrypt";
               this->btnEncrypt->Size = System::Drawing::Size(100, 30);
               this->btnEncrypt->TabIndex = 4;
               this->btnEncrypt->Text = L"Encrypt";
               this->btnEncrypt->UseVisualStyleBackColor = true;
               this->btnEncrypt->Click += gcnew System::EventHandler(this, &MyForm::btnEncrypt_Click);
               // 
               // btnDecrypt
               // 
               this->btnDecrypt->Location = System::Drawing::Point(262, 229);
               this->btnDecrypt->Name = L"btnDecrypt";
               this->btnDecrypt->Size = System::Drawing::Size(100, 30);
               this->btnDecrypt->TabIndex = 5;
               this->btnDecrypt->Text = L"Decrypt";
               this->btnDecrypt->UseVisualStyleBackColor = true;
               this->btnDecrypt->Click += gcnew System::EventHandler(this, &MyForm::btnDecrypt_Click);
               // 
               // btnClear
               // 
               this->btnClear->Location = System::Drawing::Point(674, 258);
               this->btnClear->Name = L"btnClear";
               this->btnClear->Size = System::Drawing::Size(100, 30);
               this->btnClear->TabIndex = 6;
               this->btnClear->Text = L"Clear";
               this->btnClear->UseVisualStyleBackColor = true;
               this->btnClear->Click += gcnew System::EventHandler(this, &MyForm::btnClear_Click);
               // 
               // label1
               // 
               this->label1->AutoSize = true;
               this->label1->Location = System::Drawing::Point(79, 62);
               this->label1->Name = L"label1";
               this->label1->Size = System::Drawing::Size(103, 13);
               this->label1->TabIndex = 7;
               this->label1->Text = L"Enter your message ";
               this->label1->Click += gcnew System::EventHandler(this, &MyForm::label1_Click);
               // 
               // label2
               // 
               this->label2->AutoSize = true;
               this->label2->Location = System::Drawing::Point(455, 133);
               this->label2->Name = L"label2";
               this->label2->Size = System::Drawing::Size(51, 13);
               this->label2->TabIndex = 8;
               this->label2->Text = L"Key word";
               // 
               // label3
               // 
               this->label3->AutoSize = true;
               this->label3->Location = System::Drawing::Point(455, 75);
               this->label3->Name = L"label3";
               this->label3->Size = System::Drawing::Size(87, 13);
               this->label3->TabIndex = 9;
               this->label3->Text = L"Output message ";
               // 
               // label4
               // 
               this->label4->AutoSize = true;
               this->label4->Location = System::Drawing::Point(82, 132);
               this->label4->Name = L"label4";
               this->label4->Size = System::Drawing::Size(43, 13);
               this->label4->TabIndex = 10;
               this->label4->Text = L"Method";
               this->label4->Click += gcnew System::EventHandler(this, &MyForm::label4_Click);
               // 
               // button1
               // 
               this->button1->Location = System::Drawing::Point(513, 264);
               this->button1->Name = L"button1";
               this->button1->Size = System::Drawing::Size(75, 23);
               this->button1->TabIndex = 11;
               this->button1->Text = L"Save";
               this->button1->UseVisualStyleBackColor = true;
               this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
               // 
               // button2
               // 
               this->button2->Location = System::Drawing::Point(595, 264);
               this->button2->Name = L"button2";
               this->button2->Size = System::Drawing::Size(75, 23);
               this->button2->TabIndex = 12;
               this->button2->Text = L"Load";
               this->button2->UseVisualStyleBackColor = true;
               this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
               // 
               // button3
               // 
               this->button3->Location = System::Drawing::Point(431, 262);
               this->button3->Name = L"button3";
               this->button3->Size = System::Drawing::Size(75, 23);
               this->button3->TabIndex = 13;
               this->button3->Text = L"Exit";
               this->button3->UseVisualStyleBackColor = true;
               this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click_1);
               // 
               // MyForm
               // 
               this->BackColor = System::Drawing::Color::FromArgb(static_cast<System::Int32>(static_cast<System::Byte>(255)), static_cast<System::Int32>(static_cast<System::Byte>(224)),
                   static_cast<System::Int32>(static_cast<System::Byte>(192)));
               this->BackgroundImage = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"$this.BackgroundImage")));
               this->ClientSize = System::Drawing::Size(800, 300);
               this->Controls->Add(this->button3);
               this->Controls->Add(this->button2);
               this->Controls->Add(this->button1);
               this->Controls->Add(this->label4);
               this->Controls->Add(this->label3);
               this->Controls->Add(this->label2);
               this->Controls->Add(this->label1);
               this->Controls->Add(this->inputBox);
               this->Controls->Add(this->keyBox);
               this->Controls->Add(this->comboBox1);
               this->Controls->Add(this->outputBox);
               this->Controls->Add(this->btnEncrypt);
               this->Controls->Add(this->btnDecrypt);
               this->Controls->Add(this->btnClear);
               this->Name = L"MyForm";
               this->Text = L"  crypta";
               this->Load += gcnew System::EventHandler(this, &MyForm::MyForm_Load);
               this->ResumeLayout(false);
               this->PerformLayout();

           }
#pragma endregion

    // === String conversion helpers ===
    private:
        std::string toStdString(System::String^ s) {
            using namespace Runtime::InteropServices;
            IntPtr ptr = System::Runtime::InteropServices::Marshal::StringToHGlobalAnsi(s);
            std::string result = static_cast<const char*>(ptr.ToPointer());
            System::Runtime::InteropServices::Marshal::FreeHGlobal(ptr);
            return result;
        }

        System::String^ toSystemString(const std::string& s) {
            return gcnew System::String(s.c_str());
        }

    // === Button handlers using cipher classes ===
    private: System::Void btnEncrypt_Click(System::Object^ sender, System::EventArgs^ e) {
        String^ input = inputBox->Text;
        String^ key = keyBox->Text;
        String^ selectedCipher = comboBox1->Text;

        std::string in = toStdString(input);
        std::string k = toStdString(key);
        Cipher* cipher = nullptr;

        if (selectedCipher == "Caesar Cipher") {
            cipher = new CaesarCipher();
        }
        else if (selectedCipher == "Atbash Cipher") {
            cipher = new AtbashCipher();
        }
        else if (selectedCipher == "Vigenere Cipher") {
            cipher = new VigenereCipher();
        }
        else if (selectedCipher == "Simple Substitution Cipher") {
            cipher = new SimpleSubstitutionCipher();
        }
        else if (selectedCipher == "Columnar Transposition Cipher") {
            cipher = new ColumnarTranspositionCipher();
        }
        else if (selectedCipher == "Simple XOR Cipher") {
            cipher = new XorCipher();
        }
        else if (selectedCipher == "Rail Fence Cipher") { // <-- Added
            cipher = new RailFenceCipher();
        }

        if (cipher) {
            std::string out = cipher->encrypt(in, k);
            outputBox->Text = toSystemString(out);
            delete cipher;
        }
    }

    private: System::Void btnDecrypt_Click(System::Object^ sender, System::EventArgs^ e) {
        String^ input = inputBox->Text;
        String^ key = keyBox->Text;
        String^ selectedCipher = comboBox1->Text;

        std::string in = toStdString(input);
        std::string k = toStdString(key);
        Cipher* cipher = nullptr;

        if (selectedCipher == "Caesar Cipher") {
            cipher = new CaesarCipher();
        }
        else if (selectedCipher == "Atbash Cipher") {
            cipher = new AtbashCipher();
        }
        else if (selectedCipher == "Vigenere Cipher") {
            cipher = new VigenereCipher();
        }
        else if (selectedCipher == "Simple Substitution Cipher") {
            cipher = new SimpleSubstitutionCipher();
        }
        else if (selectedCipher == "Columnar Transposition Cipher") {
            cipher = new ColumnarTranspositionCipher();
        }
        else if (selectedCipher == "Simple XOR Cipher") {
            cipher = new XorCipher();
        }
        else if (selectedCipher == "Rail Fence Cipher") { // <-- Added
            cipher = new RailFenceCipher();
        }

        if (cipher) {
            std::string out = cipher->decrypt(in, k);
            outputBox->Text = toSystemString(out);
            delete cipher;
        }
    }

    private: System::Void btnClear_Click(System::Object^ sender, System::EventArgs^ e) {
        inputBox->Clear();
        keyBox->Clear();
        outputBox->Clear();
        comboBox1->SelectedIndex = -1; // Optional: also clear cipher selection
    }

    private: System::Void comboBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
    }
    private: System::Void outputBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
    }
    private: System::Void keyBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
    }
    private: System::Void label1_Click(System::Object^ sender, System::EventArgs^ e) {
    }
private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
    SaveFileDialog^ saveFileDialog = gcnew SaveFileDialog();
    saveFileDialog->Filter = "Text Files (*.txt)|*.txt|All Files (*.*)|*.*";
    saveFileDialog->Title = "Save Output As";
    saveFileDialog->FileName = "output.txt";

    if (saveFileDialog->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
        System::IO::File::WriteAllText(saveFileDialog->FileName, outputBox->Text);
        MessageBox::Show("Output saved successfully!", "Saved", MessageBoxButtons::OK, MessageBoxIcon::Information);
    }
}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
    OpenFileDialog^ openFileDialog = gcnew OpenFileDialog();
    openFileDialog->Filter = "Text Files (*.txt)|*.txt|All Files (*.*)|*.*";
    openFileDialog->Title = "Load Input From File";

    if (openFileDialog->ShowDialog() == System::Windows::Forms::DialogResult::OK) {
        try {
            String^ fileContent = System::IO::File::ReadAllText(openFileDialog->FileName);
            inputBox->Text = fileContent;
            MessageBox::Show("Input loaded successfully!", "Loaded", MessageBoxButtons::OK, MessageBoxIcon::Information);
        }
        catch (Exception^ ex) {
            MessageBox::Show("Error loading file: " + ex->Message, "Error", MessageBoxButtons::OK, MessageBoxIcon::Error);
        }
    }
}
private: System::Void inputBox_TextChanged(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void MyForm_Load(System::Object^ sender, System::EventArgs^ e) {
}

private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {



}
private: System::Void label4_Click(System::Object^ sender, System::EventArgs^ e) {
}
private: System::Void button3_Click_1(System::Object^ sender, System::EventArgs^ e) {
    this->close();
}
}; // end class MyForm
} // end namespace Miniproject
