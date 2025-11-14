//P - 1
//#include "pch.h"
//#include <cstdlib>
//using namespace System;
//
//int main()
//{
//    system("chcp 65001 > nul");
//    Console::Write(L"Введіть рядок: ");
//    String^ text = Console::ReadLine();
//
//    String^ modified = String::Concat("begin", text, "end");
//
//    Console::WriteLine(L"Початковий рядок: {0}", text);
//    Console::WriteLine(L"Новий рядок: {0}", modified);
//    Console::WriteLine(L"Довжина нового рядка: {0}", modified->Length);
//}
//
//
//P - 2
#include "pch.h"
#include <cstdlib>
using namespace System;

int main()
{
    system("chcp 65001 > nul");

    Console::Write(L"Введіть перший рядок: ");
    String^ leftPart = Console::ReadLine();

    Console::Write(L"Введіть другий рядок: ");
    String^ rightPart = Console::ReadLine();

    String^ combined = String::Concat(leftPart,rightPart);

    Console::WriteLine(L"Рядок 1: {0}", leftPart);
    Console::WriteLine(L"Рядок 2: {0}", rightPart);
    Console::WriteLine(L"Разом: {0}", combined);
}
//
//
//P - 3
//#include "pch.h"
//#include <cstdlib>
//using namespace System;
//
//int main()
//{
//    system("chcp 65001 > nul");
//
//    Console::Write(L"Введіть перший рядок: ");
//    String^ s1 = Console::ReadLine();
//
//    Console::Write(L"Введіть другий рядок: ");
//    String^ s2 = Console::ReadLine();
//
//    int res = s1->CompareTo(s2);
//
//    if (res < 0)
//        Console::WriteLine(L"'{0}' менше за '{1}'", s1, s2);
//    else if (res > 0)
//        Console::WriteLine(L"'{0}' більше за '{1}'", s1, s2);
//    else
//        Console::WriteLine(L"'{0}' дорівнює '{1}'", s1, s2);
//}
//
//
//
//P - 4
//#include "pch.h"
//#include <cstdlib>
//using namespace System;
//
//int main()
//{
//    system("chcp 65001 > nul");
//
//    Console::Write(L"Введіть рядок: ");
//    String^ text = Console::ReadLine();
//
//    array<wchar_t>^ arr = text->ToCharArray();
//    Array::Reverse(arr);
//    String^ reversed = gcnew String(arr);
//
//    Console::WriteLine(L"Початково: {0}", text);
//    Console::WriteLine(L"Навпаки: {0}", reversed);
//}
//
//
//
//P - 5
//#include "pch.h"
//#include <cstdlib>
//using namespace System;
//
//int main()
//{
//    system("chcp 65001 > nul");
//
//    Console::Write(L"Введіть перший рядок: ");
//    String^ text1 = Console::ReadLine();
//
//    Console::Write(L"Введіть другий рядок: ");
//    String^ text2 = Console::ReadLine();
//
//    if (text1->Length == text2->Length)
//    {
//        Console::WriteLine(L"Рядки мають однакову довжину");
//    }
//    else
//    {
//        String^ longer = (text1->Length > text2->Length) ? text1 : text2;
//        Console::WriteLine(L"Довший рядок: {0}", longer);
//    }
//}
