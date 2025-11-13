#include <iostream>
using namespace std;
//p1

/*int main(){
    const int SIZE = 10;
    float  arr[SIZE];
    float *ptr = arr;
        for (int i = 0; i < SIZE; i++){
            float grade;
            cout << "Enter a grade: ";
            cin >> grade;
            *(ptr+i) = grade*0.3;
    }
    for (int i = SIZE-1; i > 0; i--) {
        cout << *(ptr+i) << " ";
    }
}*/

//p2
/*int evenCount(const int* a, int size) {
    int count = 0;
    const int* ptr = a;
    for (int i = 0; i < size; i++) {
        if (*ptr % 2 == 0)
            count++;
        ptr++;
    }
    return count;
}

int main() {
    int size;
    cin >> size;
    int* arr = new int[size];
    for (int i = 0; i < size; i++)
        cin >> *(arr + i);
    cout << evenCount(arr, size) << endl;
    delete[] arr;
    return 0;
}*/

//p3
/*bool is_mirrored (const int* a, const int* b, int size) {
    const int* ptr1 = a;
    const int* ptr2 = b+size-1;
    for (int i = 0; i<size; i++) {
       if (*ptr1 != *ptr2)
           return false;
           ptr1++;
           ptr2--;
       }
    return true;
}
int main() {
    int size;
    cin >> size;
    int* a = new int[size];
    int* b = new int[size];
    cout <<"First array: "<<endl;
    for (int i = 0; i < size; i++) {
        cin >> *(a+i);
    }
    cout <<"Second array: "<<endl;
    for (int i = 0; i < size; i++) {
        cin >> *(b+i);
    }
    cout <<is_mirrored (a, b, size);
    delete[] a;
    delete[] b;
}*/

//p4
/*void sumArrays (const double* arr1, const double* arr2, double* sum, int size) {
    const double* a = arr1;
    const double* b = arr2;

    for (int i = 0; i < size; i++) {
        *(sum+i) = *(a+i) + *(b+i);
        cout << *(sum+i) << " ";
    }

}
int main() {
    int size;
    cin >> size;
    double* arr1 = new double[size];
    double* arr2 = new double[size];
    double* sum = new double[size];
    for (int i = 0; i < size; i++) {
        cin >> *(arr1+i);
    }
    for (int i = 0; i < size; i++) {
        cin >> *(arr2+i);
    }
    sumArrays(arr1, arr2, sum, size);
    delete[] arr1;
    delete[] arr2;
    delete[] sum;
}*/

//p5
/*void swap (int* arr1, int* arr2, int size) {

    for (int i = 0; i < size; i++) {
        int temp = *(arr1+i);
        *(arr1 + i) = *(arr2 + i);
        *(arr2 + i) = temp;
    }
    for (int i = 0; i < size; i++) {
        cout << *(arr1 + i) << " ";
    }
    cout << endl;
    for (int i = 0; i < size; i++) {
        cout << *(arr2 + i) << " ";
    }
    cout << endl;
}
int main() {
    int size;
    cin >> size;
    int* arr1 = new int[size];
    cout <<"First array:"<<endl;
    for (int i = 0; i < size; i++) {
        cin >>*(arr1 + i);
    }
    int* arr2 = new int[size];
    cout <<"Second array:"<<endl;
    for (int i = 0; i < size; i++) {
        cin >>*(arr2 + i);
    }
    swap(arr1, arr2, size);
    delete[] arr1;
    delete[] arr2;
}*/

//p6
