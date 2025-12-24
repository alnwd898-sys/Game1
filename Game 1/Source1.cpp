#include <iostream>
#include <string>

using namespace std;

int main()
{
    cout << "=============================\n";
    cout << "    ÇåáÇ Èß Ýí ÚÇáã ÇáÇáÚÇÈ!   \n";
    cout << "=============================\n\n";

    cout << "ãÇ ÇÓãß¿ ";
    string name;
    cin >> name;

    cout << "\nãÑÍÈÇ íÇ " << name << "!\n\n";

    cout << "ÇäÔÇÁ ÇááÚÈÉ íÍÊÇÌ ÎØæÇÊ:\n";
    cout << "1. ßÊÇÈÉ ÇáßæÏ\n";
    cout << "2. ÊÑÌãÉ ÇáÈÑäÇãÌ\n";
    cout << "3. ÊÔÛíá ÇááÚÈÉ\n\n";

    cout << "ÇáÇä ÓäáÚÈ áÚÈÉ ÈÓíØÉ:\n";
    cout << "ÇÎÊÇÑ ÑÞã (1-3): ";

    int choice;
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << "\nÇÎÊÑÊ: áÚÈÉ ÇáãÛÇãÑÇÊ\n";
        cout << "ÊÈÏÃ ÑÍáÊß Ýí ÇáÛÇÈÉ...\n";
        break;
    case 2:
        cout << "\nÇÎÊÑÊ: áÚÈÉ ÇáÇáÛÇÒ\n";
        cout << "ãÇ åæ 2 + 2 ¿\n";
        break;
    case 3:
        cout << "\nÇÎÊÑÊ: áÚÈÉ ÇáÓÈÇÞ\n";
        cout << "ÇÓÊÚÏ... ÇäØáÞ!\n";
        break;
    default:
        cout << "\nÇÎÊíÇÑ ÛíÑ ÕÍíÍ!\n";
    }

    cout << "\n\nÇäÊåÊ ÇááÚÈÉ!\n";
    cout << "ÇÖÛØ Enter ááÎÑæÌ...";
    cin.ignore();
    cin.get();

    return 0;
}