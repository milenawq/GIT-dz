#include <iostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {
    // TIP Press <shortcut actionId="RenameElement"/> when your caret is at the <b>lang</b> variable name to see how CLion can help you rename it.
    auto lang = "C++";
    /*Завдання 1
    Написати програму, яка обчислює прибуток фірми за 6 місяців. Користувач вводить прибуток
    фірми за кожен місяць.*/
    const int size = 6;
    int month[size];

    for (int i = 0; i < size; i++) {
        cout << "Введіть прибуток за " << i + 1 << " місяць: ";
        cin >> month[i];
    }

    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += month[i];
    }

    cout << "Прибуток фірми за 6 місяців: " << sum << endl;

    /*Завдання 2
    Написати програму, яка виводить одновимірний масив у зворотному порядку*/

    for (int i = size - 1; i >= 0; i--) {
        cout << month[i] << endl;
    }

    return 0;
    // TIP See CLion help at <a href="https://www.jetbrains.com/help/clion/">jetbrains.com/help/clion/</a>. Also, you can try interactive lessons for CLion by selecting 'Help | Learn IDE Features' from the main menu.
}