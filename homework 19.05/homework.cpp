// Завдання 1

//#include <iostream>
//#include <fstream>
//
//using namespace std;
//
//int main() {
//    ifstream file1("file1.txt");
//    ifstream file2("file2.txt");
//
//    if (!file1 || !file2) {
//        cout << "Error.\n";
//        return 1;
//    }
//
//    char line1[256];
//    char line2[256];
//
//    int lineNumber = 1;
//    bool same = true;
//
//    while (file1.getline(line1, 256) && file2.getline(line2, 256)) {
//
//        int i = 0;
//        bool equal = true;
//
//        while (line1[i] != '\0' || line2[i] != '\0') {
//            if (line1[i] != line2[i]) {
//                equal = false;
//                break;
//            }
//            i++;
//        }
//
//        if (!equal) {
//            same = false;
//
//            cout << "They don't run together!\n";
//            cout << "Номер рядка: " << lineNumber << endl;
//            cout << "Файл 1: " << line1 << endl;
//            cout << "Файл 2: " << line2 << endl;
//        }
//
//        lineNumber++;
//    }
//
//    if (same) {
//        cout << "They run together.\n";
//    }
//
//    file1.close();
//    file2.close();
//
//    return 0;
//}

// Завдання 2

//#include <iostream>
//#include <fstream>
//
//using namespace std;
//
//bool isVowel(char ch) {
//    ch = tolower(ch);
//
//    return ch == 'a' || ch == 'e' || ch == 'i' ||
//        ch == 'o' || ch == 'u' || ch == 'y';
//}
//
//bool isConsonant(char ch) {
//    ch = tolower(ch);
//
//    return (ch >= 'a' && ch <= 'z') && !isVowel(ch);
//}
//
//int main() {
//    ifstream inFile("input.txt");
//    ofstream outFile("stats.txt");
//
//    if (!inFile || !outFile) {
//        cout << "Error!\n";
//        return 1;
//    }
//
//    char ch;
//
//    int symbols = 0;
//    int lines = 0;
//    int vowels = 0;
//    int consonants = 0;
//    int digits = 0;
//
//    while (inFile.get(ch)) {
//        symbols++;
//
//        if (ch == '\n')
//            lines++;
//
//        if (isVowel(ch))
//            vowels++;
//
//        if (isConsonant(ch))
//            consonants++;
//
//        if (ch >= '0' && ch <= '9')
//            digits++;
//    }
//
//    lines++;
//
//    outFile << "Amount of symbols: " << symbols << endl;
//    outFile << "Amount of rows: " << lines << endl;
//    outFile << "Amount of vowels " << vowels << endl;
//    outFile << "Amount of consonants: " << consonants << endl;
//    outFile << "Amount of digits: " << digits << endl;
//
//    cout << "Statistic is in stats.txt\n";
//
//    inFile.close();
//    outFile.close();
//
//    return 0;
//}

// Завдання 3

//#include <iostream>
//#include <fstream>
//
//using namespace std;
//
//char encryptChar(char ch, int key) {
//
//    if (ch >= 'A' && ch <= 'Z') {
//        return 'A' + (ch - 'A' + key) % 26;
//    }
//    if (ch >= 'a' && ch <= 'z') {
//        return 'a' + (ch - 'a' + key) % 26;
//    }
//    return ch;
//}
//
//int main() {
//    ifstream inFile("input.txt");
//    ofstream outFile("encrypted.txt");
//
//    if (!inFile || !outFile) {
//        cout << "Error!\n";
//        return 1;
//    }
//
//    int key;
//
//    cout << "Enter key: ";
//    cin >> key;
//
//    char ch;
//
//    while (inFile.get(ch)) {
//        ch = encryptChar(ch, key);
//        outFile.put(ch);
//    }
//
//    cout << "File is saved.\n";
//
//    inFile.close();
//    outFile.close();
//
//    return 0;
//}