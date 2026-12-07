#pragma once

namespace L14 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Сводка для MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form
	{
	public:
		MyForm(void)
		{
			InitializeComponent();
			//
			//TODO: добавьте код конструктора
			//
		}

	protected:
		/// <summary>
		/// Освободить все используемые ресурсы.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	protected:
	private: System::Windows::Forms::TextBox^ textBox1;
	private: System::Windows::Forms::Button^ button1;
	private: System::Windows::Forms::Button^ button2;
	private: System::Windows::Forms::Button^ button3;
	private: System::Windows::Forms::ListBox^ listBox1;

	private:
		/// <summary>
		/// Обязательная переменная конструктора.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Требуемый метод для поддержки конструктора — не изменяйте 
		/// содержимое этого метода с помощью редактора кода.
		/// </summary>
		void InitializeComponent(void)
		{
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->textBox1 = (gcnew System::Windows::Forms::TextBox());
			this->button1 = (gcnew System::Windows::Forms::Button());
			this->button2 = (gcnew System::Windows::Forms::Button());
			this->button3 = (gcnew System::Windows::Forms::Button());
			this->listBox1 = (gcnew System::Windows::Forms::ListBox());
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(176, 43);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(148, 16);
			this->label1->TabIndex = 0;
			this->label1->Text = L"Введіть цілі значення";
			// 
			// textBox1
			// 
			this->textBox1->Location = System::Drawing::Point(342, 40);
			this->textBox1->Name = L"textBox1";
			this->textBox1->Size = System::Drawing::Size(153, 22);
			this->textBox1->TabIndex = 1;
			// 
			// button1
			// 
			this->button1->Location = System::Drawing::Point(115, 137);
			this->button1->Name = L"button1";
			this->button1->Size = System::Drawing::Size(172, 53);
			this->button1->TabIndex = 2;
			this->button1->Text = L"Додати в стек";
			this->button1->UseVisualStyleBackColor = true;
			this->button1->Click += gcnew System::EventHandler(this, &MyForm::button1_Click);
			// 
			// button2
			// 
			this->button2->Location = System::Drawing::Point(115, 216);
			this->button2->Name = L"button2";
			this->button2->Size = System::Drawing::Size(172, 53);
			this->button2->TabIndex = 3;
			this->button2->Text = L"Середнє арифметичне";
			this->button2->UseVisualStyleBackColor = true;
			this->button2->Click += gcnew System::EventHandler(this, &MyForm::button2_Click);
			// 
			// button3
			// 
			this->button3->Location = System::Drawing::Point(115, 302);
			this->button3->Name = L"button3";
			this->button3->Size = System::Drawing::Size(172, 53);
			this->button3->TabIndex = 4;
			this->button3->Text = L"Очистити";
			this->button3->UseVisualStyleBackColor = true;
			this->button3->Click += gcnew System::EventHandler(this, &MyForm::button3_Click);
			// 
			// listBox1
			// 
			this->listBox1->FormattingEnabled = true;
			this->listBox1->ItemHeight = 16;
			this->listBox1->Location = System::Drawing::Point(389, 122);
			this->listBox1->Name = L"listBox1";
			this->listBox1->Size = System::Drawing::Size(320, 244);
			this->listBox1->TabIndex = 5;
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(781, 457);
			this->Controls->Add(this->listBox1);
			this->Controls->Add(this->button3);
			this->Controls->Add(this->button2);
			this->Controls->Add(this->button1);
			this->Controls->Add(this->textBox1);
			this->Controls->Add(this->label1);
			this->Name = L"MyForm";
			this->Text = L"MyForm";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
		System::Collections::Generic::Stack<int>^ myStack = gcnew System::Collections::Generic::Stack<int>();
	private: System::Void button1_Click(System::Object^ sender, System::EventArgs^ e) {
		int value;
		// Перевіряємо, чи введено коректне ціле число
		if (!Int32::TryParse(textBox1->Text->Trim(), value)) {
			MessageBox::Show("Введіть коректне ціле число!", "Помилка вводу",
				MessageBoxButtons::OK, MessageBoxIcon::Warning);
			return;
		}

		// Додаємо число на вершину стеку
		myStack->Push(value);

		// Оновлюємо відображення стеку у listBox1 (верхній елемент зверху)
		listBox1->Items->Clear();
		for each (int item in myStack) {
			listBox1->Items->Add(item);
		}

		textBox1->Clear();
		textBox1->Focus();
	}
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
	if (myStack->Count == 0) {
		MessageBox::Show("Стек порожній! Спочатку додайте елементи.", "Увага",
			MessageBoxButtons::OK, MessageBoxIcon::Information);
		return;
	}

	int sum = 0;                 // Змінна для накопичення суми елементів
	int count = myStack->Count;  // Фіксуємо початкову кількість елементів у стеку

	// Вилучаємо елементи з вершини стеку методом Pop() за принципом LIFO
	while (myStack->Count > 0) {
		int topElement = myStack->Pop(); // Зчитуємо та видаляємо верхній елемент
		sum += topElement;               // Додаємо до загальної суми
	}

	listBox1->Items->Clear(); // Очищаємо список на формі, оскільки стек тепер порожній

	// Обчислюємо середнє арифметичне (приводимо sum до типу double для точного ділення)
	double average = static_cast<double>(sum) / count;

	String^ result = String::Format(
		"Кількість елементів: {0}\nСума елементів: {1}\nСереднє арифметичне: {2:F2}",
		count, sum, average
	);
	MessageBox::Show(result, "Результат (Варіант 7)", MessageBoxButtons::OK, MessageBoxIcon::Information);
}
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
	myStack->Clear();         
	listBox1->Items->Clear(); 
	textBox1->Clear();
}
};
}
