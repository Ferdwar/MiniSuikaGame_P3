#pragma once
#include "MyForm2.h"
#include "MyForm3.h"
#include "MyForm4.h"
#include "MyForm5.h"

namespace PruebasGameJam {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Resumen de MyForm1
	/// </summary>
	public ref class MyForm1 : public System::Windows::Forms::Form
	{
	public:
		MyForm1(void)
		{
			InitializeComponent();
			//
			//TODO: agregar código de constructor aquí
			//
		}

	protected:
		/// <summary>
		/// Limpiar los recursos que se estén usando.
		/// </summary>
		~MyForm1()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Button^ button1;
	protected:
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::Button^ button4;
	private: System::Windows::Forms::PictureBox^ pictureBox1;




	protected:

	private:
		/// <summary>
		/// Variable del diseñador necesaria.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Método necesario para admitir el Diseñador. No se puede modificar
		/// el contenido de este método con el editor de código.
		/// </summary>
		void InitializeComponent(void)
		{
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MyForm1::typeid));
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->button4 = (gcnew System::Windows::Forms::Button());
			this->pictureBox1 = (gcnew System::Windows::Forms::PictureBox());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->BeginInit();
			this->SuspendLayout();
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(221, 286);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(147, 45);
			this->button1->TabIndex = 0;
			this->button1->Text = L"START";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm1::btnStart_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(418, 286);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(147, 45);
			this->button2->TabIndex = 1;
			this->button2->Text = L"INSTRUCCIONES";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm1::btnInstrucciones_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(221, 362);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(147, 45);
			this->button3->TabIndex = 2;
			this->button3->Text = L"RANKING";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm1::btnRanking_Click);
			// 
			// button4
			// 
			this->button4->Location = System::Drawing::Point(418, 362);
			this->button4->Name = L"button4";
			this->button4->Size = System::Drawing::Size(147, 45);
			this->button4->TabIndex = 3;
			this->button4->Text = L"CREDITOS";
			this->button4->UseVisualStyleBackColor = true;
			this->button4->Click += gcnew System::EventHandler(this, &MyForm1::btnCreditos_Click);
			// 
			// pictureBox1
			// 
			this->pictureBox1->Image = (cli::safe_cast<System::Drawing::Image^>(resources->GetObject(L"pictureBox1.Image")));
			this->pictureBox1->Location = System::Drawing::Point(221, 44);
			this->pictureBox1->Name = L"pictureBox1";
			this->pictureBox1->Size = System::Drawing::Size(344, 214);
			this->pictureBox1->SizeMode = System::Windows::Forms::PictureBoxSizeMode::Zoom;
			this->pictureBox1->TabIndex = 4;
			this->pictureBox1->TabStop = false;
			// 
			// MyForm1
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(822, 474);
			this->Controls->Add(this->pictureBox1);
			this->Controls->Add(this->button4);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Name = L"MyForm1";
			this->Text = L"MyForm1";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->pictureBox1))->EndInit();
			this->ResumeLayout(false);

		}
#pragma endregion
	

	private: System::Void btnStart_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide(); //Oculta MyForm1

		MyForm2^ startForm = gcnew MyForm2();
		startForm->StartPosition = FormStartPosition::Manual; //Evita que aparezca en cualquier lado
		startForm->Location = this->Location; //Copia la posición actual del MyForm1
		startForm->ShowDialog(); //Bloquea la ventana principal para evitar abrir mas ventanas (Hasta que se cierre)

		String^ nombreUsuario = startForm->nombreJugador; //Guarda el nombre que se ingreso

		//MessageBox::Show("Hola " + nombreUsuario + " ¿estas listo para jugar?");

		this->Show(); //Vuelve a mostrar el menu al cerrar la otra ventana
	}

	private: System::Void btnInstrucciones_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide(); 

		MyForm3^ instruccionesForm = gcnew MyForm3();
		instruccionesForm->StartPosition = FormStartPosition::Manual; 
		instruccionesForm->Location = this->Location; 
		instruccionesForm->ShowDialog(); 

		this->Show(); 
	}

	private: System::Void btnRanking_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide(); 

		MyForm4^ rankingForm = gcnew MyForm4();
		rankingForm->StartPosition = FormStartPosition::Manual; 
		rankingForm->Location = this->Location; 
		rankingForm->ShowDialog(); 

		this->Show(); 
	}

	private: System::Void btnCreditos_Click(System::Object^ sender, System::EventArgs^ e) {
		this->Hide(); 

		MyForm5^ creditosForm = gcnew MyForm5();
		creditosForm->StartPosition = FormStartPosition::Manual; 
		creditosForm->Location = this->Location; 
		creditosForm->ShowDialog(); 

		this->Show(); 
	}

  };
}
