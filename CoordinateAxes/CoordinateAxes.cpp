#include <iostream>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");


    int width, height;

    cout << "Введите длину и высоту координатной плоскости: ";
    cin >> width >> height;

    int centreX = width / 2;
    int centreY = height / 2;

    for (int currentY = height; currentY >= 1; currentY--) {
        for (int currentX = 1; currentX <= width; currentX++) {
            if (currentX == centreX && currentY == centreY) cout << "+";
            else if (currentY == height && currentX == centreX) cout << "^";
            else if (currentX == width && currentY == centreY) cout << ">";
            else if (currentX == centreX) cout << "|";
            else if (currentY == centreY) cout << "-";
            else cout << " ";
        }
        cout << "\n";
    }
}