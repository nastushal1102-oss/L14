# Лабораторна робота №14: Реалізація стеку в середовищі MS Visual Studio (C++/CLI Windows Forms)

**Виконала:** Лучко Анастасія Дмитрівна, студентка групи [Ваша група]  
**Варіант:** №7 

---

## 🎯 Мета роботи
Навчитися створювати та опрацьовувати стек цілих чисел за допомогою керованого узагальненого класу `System::Collections::Generic::Stack<int>` у середовищі MS Visual Studio C++/CLI (Windows Forms), застосовувати його основні методи (`Push()`, `Pop()`, `Clear()`) та реалізовувати алгоритми обробки даних за принципом **LIFO** (*Last In, First Out* — «останнім прийшов — першим вийшов») у графічному інтерфейсі.

## 📋 Завдання (Варіант №7)
<img width="807" height="35" alt="image" src="https://github.com/user-attachments/assets/069412f8-f833-42fb-a098-84a346943f5a" />


---

## 📸 Робота програми та опис інтерфейсу

### 1. Формування та відображення стеку на формі
<img width="945" height="547" alt="image" src="https://github.com/user-attachments/assets/d2daba08-a290-4dc6-9bba-22e7b741b08b" />
<img width="887" height="672" alt="image" src="https://github.com/user-attachments/assets/55774c96-b02f-4739-a25d-cf367bce9492" />


### 2. Обчислення середнього арифметичного елементів стеку
<img width="646" height="360" alt="image" src="https://github.com/user-attachments/assets/aed3286a-315b-4823-ad39-842a3f557f98" />


---

## 💻 Основний фрагмент коду

```cpp
private:
    // Оголошення об'єкта стеку з .NET Framework для цілих чисел
    System::Collections::Generic::Stack<int>^ myStack = gcnew System::Collections::Generic::Stack<int>();

// Кнопка 1: додавання елемента на вершину стеку (Push)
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

// Кнопка 2: обчислення середнього арифметичного елементів стеку
private: System::Void button2_Click(System::Object^ sender, System::EventArgs^ e) {
    // Перевірка, чи стек не порожній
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
    MessageBox::Show(result, "Результат", MessageBoxButtons::OK, MessageBoxIcon::Information);
}

// Кнопка 3: повне очищення стеку (Clear)
private: System::Void button3_Click(System::Object^ sender, System::EventArgs^ e) {
    myStack->Clear();         // Видаляємо всі елементи зі стеку
    listBox1->Items->Clear(); // Очищаємо відображення на формі
    textBox1->Clear();
}
```

---

## 📝 Висновки
Під час виконання лабораторної роботи №14 у середовищі MS Visual Studio C++/CLI (Windows Forms) я реалізувала застосунок для роботи зі стеком цілих чисел `System::Collections::Generic::Stack<int>` та обчислення середнього арифметичного його елементів за варіантом №7. Я закріпила навички створення керованих колекцій .NET Framework через `gcnew`, використання основних операцій стеку `Push()`, `Pop()`, `Clear()` і властивості `Count`, а також візуалізації структури даних LIFO за допомогою елементів керування `TextBox`, `ListBox` та `MessageBox`.
