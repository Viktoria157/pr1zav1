#pragma once

namespace Project1 {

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
	private: System::Windows::Forms::TabControl^ tabControl1;
	protected:
	private: System::Windows::Forms::TabPage^ tabPage1;
	private: System::Windows::Forms::ListBox^ listBox1;
	private: System::Windows::Forms::TabPage^ tabPage2;
	private: System::Windows::Forms::ComboBox^ comboBox1;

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
			this->tabControl1 = (gcnew System::Windows::Forms::TabControl());
			this->tabPage1 = (gcnew System::Windows::Forms::TabPage());
			this->comboBox1 = (gcnew System::Windows::Forms::ComboBox());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->tabPage2 = (gcnew System::Windows::Forms::TabPage());
			this->tabControl1->SuspendLayout();
			this->tabPage1->SuspendLayout();
			this->SuspendLayout();
			// 
			// tabControl1
			// 
			this->tabControl1->Controls->Add(this->tabPage1);
			this->tabControl1->Controls->Add(this->tabPage2);
			this->tabControl1->Dock = System::Windows::Forms::DockStyle::Fill;
			this->tabControl1->Location = System::Drawing::Point(0, 0);
			this->tabControl1->Name = L"tabControl1";
			this->tabControl1->SelectedIndex = 0;
			this->tabControl1->Size = System::Drawing::Size(882, 445);
			this->tabControl1->TabIndex = 0;
			// 
			// tabPage1
			// 
			this->tabPage1->Controls->Add(this->comboBox1);
			this->tabPage1->Controls->Add(this->listBox1);
			this->tabPage1->Location = System::Drawing::Point(4, 25);
			this->tabPage1->Name = L"tabPage1";
			this->tabPage1->Padding = System::Windows::Forms::Padding(3);
			this->tabPage1->Size = System::Drawing::Size(874, 416);
			this->tabPage1->TabIndex = 0;
			this->tabPage1->Text = L"tabPage1";
			this->tabPage1->UseVisualStyleBackColor = true;
			this->tabPage1->Click += gcnew System::EventHandler(this, &MyForm::tabPage1_Click);
			// 
			// comboBox1
			// 
			this->comboBox1->FormattingEnabled = true;
			this->comboBox1->Items->AddRange(gcnew cli::array< System::Object^  >(4) { L"Рожевий", L"Коричневий", L"Чорний", L"Червоний" });
			this->comboBox1->Location = System::Drawing::Point(336, 54);
			this->comboBox1->Name = L"comboBox1";
			this->comboBox1->Size = System::Drawing::Size(204, 24);
			this->comboBox1->TabIndex = 1;
			this->comboBox1->Text = L"Колір";
			this->comboBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::comboBox1_SelectedIndexChanged);
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 16;
			this->listBox1->Items->AddRange(gcnew cli::array< System::Object^  >(9) {
				L"Лінія", L"Прямокутник", L"Зафарбований прямокутник",
					L"Еліпс", L"Зафарбований еліпс", L"Сектор", L"Зірка", L"Трикутник", L"Будинок"
			});
			this->listBox1->Location = System::Drawing::Point(580, 54);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(222, 292);
			this->listBox1->TabIndex = 0;
			this->listBox1->SelectedIndexChanged += gcnew System::EventHandler(this, &MyForm::listBox1_SelectedIndexChanged);
			// 
			// tabPage2
			// 
			this->tabPage2->Location = System::Drawing::Point(4, 25);
			this->tabPage2->Name = L"tabPage2";
			this->tabPage2->Padding = System::Windows::Forms::Padding(3);
			this->tabPage2->Size = System::Drawing::Size(874, 416);
			this->tabPage2->TabIndex = 1;
			this->tabPage2->Text = L"tabPage2";
			this->tabPage2->UseVisualStyleBackColor = true;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(882, 445);
			this->Controls->Add(this->tabControl1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->tabControl1->ResumeLayout(false);
			this->tabPage1->ResumeLayout(false);
			this->ResumeLayout(false);

		}
#pragma endregion
	private: System::Void listBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		Graphics^ graf = this->tabPage1->CreateGraphics();
		Pen^ pn = gcnew System::Drawing::Pen(Color::Blue, 8);
		Brush^ br = gcnew System::Drawing::SolidBrush(Color::DarkRed);
		graf->Clear(Color::White);
		switch (listBox1->SelectedIndex)
		{
		case 0: graf->DrawLine(Pens::Green, 50, 40, 250, 160); break;
		case 1: graf->DrawRectangle(Pens::Red, 40, 40, 150, 80); break;
		case 2: graf->FillRectangle(Brushes::Green, 40, 40, 150, 80); break;
		case 3: graf->DrawEllipse(Pens::Purple, 40, 40, 200, 140); break;
		case 4: graf->FillEllipse(Brushes::Blue, 40, 40, 200, 140); break;
		case 5: graf->FillPie(Brushes::Brown, 40, 40, 200, 200, 180, 90); break;
		case 6: {
			cli::array<Point>^ starPoints = gcnew cli::array<Point>{
				Point(120, 30),
					Point(145, 100),
					Point(215, 100),
					Point(155, 150),
					Point(180, 230),
					Point(120, 180),
					Point(60, 230),
					Point(85, 150),
					Point(25, 100),
					Point(95, 100)

			};
			graf->FillPolygon(Brushes::Yellow, starPoints);
			graf->DrawPolygon(Pens::Yellow, starPoints);
		}
			  break;
		case 7: {
			cli::array<Point>^ tPoints = gcnew cli::array<Point>{
				Point(100, 150),
					Point(150, 100),
					Point(150, 150),
					Point(155, 150),
			};
			graf->DrawPolygon(Pens::DarkGreen, tPoints);
		}
			  break;
		case 8:
		{
			graf->FillRectangle(Brushes::LightYellow, 100, 120, 200, 150);
			graf->DrawRectangle(gcnew Pen(Color::Black, 5), 100, 120, 200, 150);

			cli::array<Point>^ roof =
			{
			Point(100,120),
			Point(200,50),
			Point(300,120)
			};

			graf->FillPolygon(Brushes::Red, roof);
			graf->DrawPolygon(gcnew Pen(Color::Black, 5), roof);

			graf->FillRectangle(Brushes::Brown, 170, 200, 60, 70);
			graf->DrawRectangle(gcnew Pen(Color::Black, 3), 170, 200, 60, 70);

		}
		break;
		}
	}
	private: System::Void tabPage1_Click(System::Object^ sender, System::EventArgs^ e) {
	}
	private: System::Void comboBox1_SelectedIndexChanged(System::Object^ sender, System::EventArgs^ e) {
		Graphics^ graf = this->tabPage1->CreateGraphics();
		graf->Clear(Color::White);
		switch (comboBox1->SelectedIndex)
		{
		case 0: graf->FillRectangle(Brushes::Pink, 40, 40, 150, 80); break;
		case 1: graf->FillRectangle(Brushes::Brown, 40, 40, 150, 80); break;
		case 2: graf->FillRectangle(Brushes::Black, 40, 40, 150, 80); break;
		case 3: graf->FillRectangle(Brushes::Red, 40, 40, 150, 80); break;
		}
	}













	};
	}