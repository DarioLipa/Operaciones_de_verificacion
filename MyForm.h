#pragma once
#include "COperaciones.h"

namespace MiPrimerProyecto {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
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
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::TextBox^ txtNumero;
	private: System::Windows::Forms::GroupBox^ groupBox1;
	private: System::Windows::Forms::RadioButton^ rbVerPrimo;
	private: System::Windows::Forms::RadioButton^ rbVerPerfecto;
	private: System::Windows::Forms::RadioButton^ rbVerCuboPerfecto;
	private: System::Windows::Forms::Label^ lblResultado;


	protected:


	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container ^components;

        // INSTANCIAR LA CLASE:
        COperaciones* OP = new COperaciones();

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->txtNumero = (gcnew System::Windows::Forms::TextBox());
			this->groupBox1 = (gcnew System::Windows::Forms::GroupBox());
			this->rbVerCuboPerfecto = (gcnew System::Windows::Forms::RadioButton());
			this->rbVerPerfecto = (gcnew System::Windows::Forms::RadioButton());
			this->rbVerPrimo = (gcnew System::Windows::Forms::RadioButton());
			this->lblResultado = (gcnew System::Windows::Forms::Label());
			this->groupBox1->SuspendLayout();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->label1->Location = System::Drawing::Point(30, 30);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(138, 17);
			this->label1->TabIndex = 0;
			this->label1->Text = L"REGISTRAR N\x00daMERO";
			// 
			// txtNumero
			// 
			this->txtNumero->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->txtNumero->Location = System::Drawing::Point(180, 27);
			this->txtNumero->Name = L"txtNumero";
			this->txtNumero->Size = System::Drawing::Size(100, 25);
			this->txtNumero->TabIndex = 1;
			// 
			// groupBox1
			// 
			this->groupBox1->Controls->Add(this->rbVerCuboPerfecto);
			this->groupBox1->Controls->Add(this->rbVerPerfecto);
			this->groupBox1->Controls->Add(this->rbVerPrimo);
			this->groupBox1->Font = (gcnew System::Drawing::Font(L"Segoe UI", 9, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->groupBox1->Location = System::Drawing::Point(30, 80);
			this->groupBox1->Name = L"groupBox1";
			this->groupBox1->Size = System::Drawing::Size(250, 130);
			this->groupBox1->TabIndex = 2;
			this->groupBox1->TabStop = false;
			this->groupBox1->Text = L"OPERACIONES";
			// 
			// rbVerCuboPerfecto
			// 
			this->rbVerCuboPerfecto->AutoSize = true;
			this->rbVerCuboPerfecto->Location = System::Drawing::Point(20, 90);
			this->rbVerCuboPerfecto->Name = L"rbVerCuboPerfecto";
			this->rbVerCuboPerfecto->Size = System::Drawing::Size(155, 19);
			this->rbVerCuboPerfecto->TabIndex = 2;
			this->rbVerCuboPerfecto->TabStop = true;
			this->rbVerCuboPerfecto->Text = L"VER SI ES CUBO PERFECTO";
			this->rbVerCuboPerfecto->UseVisualStyleBackColor = true;
			this->rbVerCuboPerfecto->CheckedChanged += gcnew System::EventHandler(this, &MyForm::rbVerCuboPerfecto_CheckedChanged);
			// 
			// rbVerPerfecto
			// 
			this->rbVerPerfecto->AutoSize = true;
			this->rbVerPerfecto->Location = System::Drawing::Point(20, 60);
			this->rbVerPerfecto->Name = L"rbVerPerfecto";
			this->rbVerPerfecto->Size = System::Drawing::Size(125, 19);
			this->rbVerPerfecto->TabIndex = 1;
			this->rbVerPerfecto->TabStop = true;
			this->rbVerPerfecto->Text = L"VER SI ES PERFECTO";
			this->rbVerPerfecto->UseVisualStyleBackColor = true;
			this->rbVerPerfecto->CheckedChanged += gcnew System::EventHandler(this, &MyForm::rbVerPerfecto_CheckedChanged);
			// 
			// rbVerPrimo
			// 
			this->rbVerPrimo->AutoSize = true;
			this->rbVerPrimo->Location = System::Drawing::Point(20, 30);
			this->rbVerPrimo->Name = L"rbVerPrimo";
			this->rbVerPrimo->Size = System::Drawing::Size(110, 19);
			this->rbVerPrimo->TabIndex = 0;
			this->rbVerPrimo->TabStop = true;
			this->rbVerPrimo->Text = L"VER SI ES PRIMO";
			this->rbVerPrimo->UseVisualStyleBackColor = true;
			this->rbVerPrimo->CheckedChanged += gcnew System::EventHandler(this, &MyForm::rbVerPrimo_CheckedChanged);
			// 
			// lblResultado
			// 
			this->lblResultado->AutoSize = true;
			this->lblResultado->Font = (gcnew System::Drawing::Font(L"Segoe UI", 11.25F, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(0)));
			this->lblResultado->ForeColor = System::Drawing::Color::Blue;
			this->lblResultado->Location = System::Drawing::Point(30, 230);
			this->lblResultado->Name = L"lblResultado";
			this->lblResultado->Size = System::Drawing::Size(161, 20);
			this->lblResultado->TabIndex = 3;
			this->lblResultado->Text = L"Aqu\x00ed va el Resultado";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(330, 280);
			this->Controls->Add(this->lblResultado);
			this->Controls->Add(this->groupBox1);
			this->Controls->Add(this->txtNumero);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm";
			this->Text = L"OPERACIONES DE VERIFICACI\x00d3N";
			this->groupBox1->ResumeLayout(false);
			this->groupBox1->PerformLayout();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void rbVerPrimo_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		if(String::IsNullOrEmpty(txtNumero->Text)) return;
		try {
			int Num = Convert::ToInt16(txtNumero->Text);
			if (OP->VerPrimo(Num))
				lblResultado->Text = "El N\x00famero " + txtNumero->Text + " SI es Primo";
			else
				lblResultado->Text = "El N\x00famero " + txtNumero->Text + " NO es Primo";
		} catch(...) {
			lblResultado->Text = "Por favor ingrese un n\x00famero v\x00e1lido";
		}
	}
	private: System::Void rbVerPerfecto_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		if(String::IsNullOrEmpty(txtNumero->Text)) return;
		try {
			int Num = Convert::ToInt16(txtNumero->Text);
			if (OP->VerPerfecto(Num))
				lblResultado->Text = "El N\x00famero " + txtNumero->Text + " SI es Perfecto";
			else
				lblResultado->Text = "El N\x00famero " + txtNumero->Text + " NO es Perfecto";
		} catch(...) {
			lblResultado->Text = "Por favor ingrese un n\x00famero v\x00e1lido";
		}
	}
	private: System::Void rbVerCuboPerfecto_CheckedChanged(System::Object^ sender, System::EventArgs^ e) {
		if(String::IsNullOrEmpty(txtNumero->Text)) return;
		try {
			int Num = Convert::ToInt16(txtNumero->Text);
			if (OP->VerCuboPerfecto(Num))
				lblResultado->Text = "El N\x00famero " + txtNumero->Text + " SI es cubo Perfecto";
			else
				lblResultado->Text = "El N\x00famero " + txtNumero->Text + " NO es cubo Perfecto";
		} catch(...) {
			lblResultado->Text = "Por favor ingrese un n\x00famero v\x00e1lido";
		}
	}
	};
}
