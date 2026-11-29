/*
#include <iostream>
#include <cmath>
using namespace std;

void ReadTriangleData(float& A, float& B) {
    cout << "Enter A: " << endl;
    cin >> A;
    cout << "Enter B: " << endl;
    cin >> B;
}

float CircleAreaByTriangle(float A, float B) {
    const float pi = 3.14;
    float area = (pi * pow(B, 2) / 4) *
        ((2 * A - B) / (2 * A + B));

    return area;
}

void PrintResult(float Area) {
    cout << "The Area is = " << Area << endl;
}

int main() {
    float A, B;
    ReadTriangleData(A, B);
    PrintResult(CircleAreaByTriangle(A, B));
    return 0;
}
*/