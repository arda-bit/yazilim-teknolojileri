// Öğrenci Adı: Arda 
// Öğrenci Soyadı: Aydin
// Sınıf: Deneyap sabah lise gurubu
// Ödev: Sezar Şifreleme (Caesar Cipher)

#include <iostream>
#include <cstring>
using namespace std;

// Şifreleme fonksiyonu
void encrypt(char text[], int key, char encryptedText[]){
    int len = strlen(text);
    for(int i = 0; i < len; i++){
        if(isalpha(text[i])){
            encryptedText[i] = (text[i]+key);
        }
        else{
            encryptedText[i] = text[i];
        }
    }
}

// Deşifreleme fonksiyonu
void decrypt(char encryptedText[], int key, char decryptedText[]){
    int len = strlen(encryptedText);
    for (int i = 0; i < len; i++){
        if(isalpha(encryptedText[i])){
            decryptedText[i] = (encryptedText[i]-key);
        }
        else{
            decryptedText[i] = encryptedText[i];
        }
    }
}

int main() {
    // Değişkenleri tanımla
    char text[100];
    char encryptedText[100];
    char decryptedText[100];
    int key;

    // 1. Kullanıcıdan metin al
    cout << "Enter your text: ";
    cin.getline(text, 100);
    // 2. Anahtar al
    cout << "Enter your key: ";
    cin >> key;

    // 3. Şifreleme fonksiyonunu çağır
    encrypt(text, key, encryptedText);

    // 4. Şifre çözme fonksiyonunu çağır
    decrypt(encryptedText, key, decryptedText);

    // 5. Sonuçları ekrana yazdır
    cout << "\nOriginal text: " << text << endl;
    cout << "Encrypted text: " << encryptedText << endl;
    cout << "Decrypted text: " << decryptedText << endl;

    return 0;
}
