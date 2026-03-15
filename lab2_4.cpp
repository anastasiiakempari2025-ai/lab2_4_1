#include <iostream>
#include "VectorN.h"

using namespace std;

#pragma pack(push,1)
class PackedVector
{
private:
    int* data;
    int size;
};
#pragma pack(pop)

int main()
{
    cout << "Size of VectorN: " << sizeof(VectorN) << endl;
    cout << "Size with pack(1): " << sizeof(PackedVector) << endl;

    cout << endl;

    VectorN v1;
    VectorN v2;

    cout << "Enter first vector:" << endl;
    cin >> v1;

    cout << endl;

    cout << "Enter second vector:" << endl;
    cin >> v2;

    cout << endl;

    cout << "Vector v1: " << v1 << endl;
    cout << "Vector v2: " << v2 << endl;

    VectorN sum = v1 + v2;

    cout << endl;
    cout << "Sum of vectors: " << sum << endl;

    cout << endl;
    cout << "Norm v1: " << v1.Norm() << endl;

    cout << endl;

    if (v1 == v2)
        cout << "Vectors are equal" << endl;
    else
        cout << "Vectors are not equal" << endl;

    cout << endl;

    cout << "Example indexing v1[0] = " << v1[0] << endl;

    cout << endl;

    string s = (string)v1;
    cout << "Vector as string: " << s << endl;

    cout << endl;

    VectorN arr[2] = { v1, v2 };

    cout << "Array of vectors:" << endl;

    for (int i = 0; i < 2; i++)
        cout << arr[i] << endl;

    return 0;
}