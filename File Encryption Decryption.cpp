#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void encryptDecrypt(const string &inputFile,
                    const string &outputFile,
                    char key)
{
    ifstream inFile(inputFile, ios::binary);
    ofstream outFile(outputFile, ios::binary);

    if (!inFile.is_open())
    {
        cout << "Error: Unable to open input file!" << endl;
        return;
    }

    if (!outFile.is_open())
    {
        cout << "Error: Unable to open output file!" << endl;
        return;
    }

    char ch;
    while (inFile.get(ch))
    {
        ch = ch ^ key;      // XOR encryption/decryption
        outFile.put(ch);
    }

    inFile.close();
    outFile.close();

    cout << "Operation completed successfully!" << endl;
}

int main()
{
    string inputFile, outputFile;
    char key;
    int choice;

    cout << "-------------------------------" << endl;
    cout << " File Encryption & Decryption " << endl;
    cout << "-------------------------------" << endl;
    cout << "1. Encrypt File" << endl;
    cout << "2. Decrypt File" << endl;
    cout << "Enter your choice: ";
    cin >> choice;

    if (choice != 1 && choice != 2)
    {
        cout << "Invalid choice!" << endl;
        return 0;
    }

    cout << "Enter input file name: ";
    cin >> inputFile;

    cout << "Enter output file name: ";
    cin >> outputFile;

    cout << "Enter secret key (single character): ";
    cin >> key;

    encryptDecrypt(inputFile, outputFile, key);

    return 0;
}
