//// FIRST SESION :

 #include <iostream>
 #include <algorithm>
 #include <numeric>
 using namespace std;
 int main()
 {
  // DATA TYPES 1:
    //cout << "Hello, Basmala \n";
    // DataType Name = value;
    //short a = 5; // -255 >> 255
    //int b = 1444444;
    //cout << INT_MAX;
    //long long s = 3333333333333;
    //double c = 44444.444;
    //float d = 55.55;
    //bool dd = 0;

  // DATA TYPES 2:
    //int varage = 15;
    //const int age = 15;
    //varage = 18;
    //string name = "Basmala";

  //OPERATIONS 1:
    //int numberOne = 5;
    //int numberTwo = 6;
    //int result = numberOne * numberTwo;
    //cout << result;

  // OPERATIONS 2:
    //numberOne += 1; // normal
    //numberOne = numberOne + 1; // shorthand
    //numberOne ++; // Postincrement
    //++ numberOne; // Preincrement
    //int numberThree = numberOne++; //5
    //int numberFour = ++numberOne; //6

  //    :
    //cout << char(97);
    //cout << int('a');

  //OUTPUT & INPUT :
    //int age;
    //cout << "Enter your age :";
    //cin >> age;
    //cout << "your age is : " << age;

  //CALCULATOR :
    // int n1, n2;
    // cin >> n1 >> n2;
    // int sum = n1 + n2;
    // cout << n1 + n2 << endl;
    // cout << n1 - n2 << endl;
    // cout << n1 * n2 << endl;
    // cout << n1 / n2 << endl;

    // string name;
    // cin >> name;
    // cout << "Hello, " << name;

//     int a; long long b; char c; float d; double e;
// cin >> a >> b >> c >> d >> e;

// cout << a << endl;
// cout << b << endl;
// cout << c << endl;
// cout << d << endl;
// cout << e;

int s; // decleration
int d = 5; // initiation

// Arrays :
// int size; cin >> size;
// int arr[size];
// for (int i = 0; i < size; i++)
// {
//   cin >> arr[i];
// }
// for (int i = 0; i < size;)
// {
//   if (arr[i] <= 10){
//     cout << "A["<<i<<"] = " << arr[i] << endl; 
//     i++;
//   }


// }

// for (int i = size - 1; i >= 0; i--)
// {
// cout << arr[i] << endl;
// }
// int size; cin >> size;
// int arr2[size];
// for (int i = 0; i < size; i++)
// {
//   cin >> arr2[i];
// }
// long long sum = 0;
// for (int i = 0; i < size; i++)
// {
//   sum += arr2[i];
// }
// cout << sum;


// int arr4[5][5];
// int row;
// for (int row = 0; row < 5; row++)
// {
//   int col;
//   for (int col = 0; col < 5; col++)
//   {
//     cin >> arr4[row][col];
//   }
// }
// for (int row = 0; row < 5; row++)
// {
//   int col;
//   for (int col = 0; col < 5; col++)
//   {
//     cout << arr4[row][col] << " ";
//   }
//   cout << endl;
// }
     


// int arr5 [] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
// int size = sizeof(arr5)/sizeof(arr4[0]);

// int n; cin >> n;
// int arr6 [n][n]; 
// int row;
// for (int row = 0; row < n; row++)
// {
//   int col;
//   for (int col = 0; col < n; col++)
//   {
//     cin >> arr6[row][col];
//   }
// }


//int size; cin >> size;
// int num[size];
// for (int i = 0; i < size; i++)
// {
//   cin >> num[i];
// }
// for (int i = 0; i < size; i++)
// {
//   cout << num[i] << " ";
// }


// int numbers[size];
// for (int &number : numbers) // كده هي بتغير من القيمه الاصليه لكن لو محطتش العلامه دي فمش هيحفظ القيم اللي دخلتها
// {
//   cin >> number;
// }
// for (int number : numbers)
// {
//   cout << number << " ";
// }

            // Reverse Array :
// int n; cin >> n;
// int arr[n];
// for (int i = 0; i < n; i++)
// {
//     cin >> arr[i];
// }
// for (int i = n - 1; i >= 0; i--)
// {
//     cout << arr[i] << " ";
// }
            // Sum of Elements :
// int size; cin >> size;
// int array[size];
// for (int i = 0; i < size; i++)
// {
//     cin >> array[i];
// }
// int sum = 0;
// for (int i = 0; i < size; i++)
// {
//     sum += array[i];
// }
// cout << sum;
             // Maximum & Minimum :
// int a; cin >> a;
// int g[a];
// for (int i = 0; i < a; i++)
// {
//     cin >> g[i];
// }
// int max = g[0];
// int min = g[0];
// for (int i = 0; i < a; i++)
// {
//     if (g[i] > max) {max = g[i];}
//     if (g[i] < min) {min = g[i];}
// }
// cout << max << " " << min;
               // Compute Average :
// int n; cin >> n;
// int arr[n];
// for (int i = 0; i < n; i++)
// {
//     cin >> arr[i];
// }
// double sum = 0;
// for (int i = 0; i < n; i++)
// {
//     sum += arr[i];
// }
// double avr = sum / n;
// cout << avr;
             // Find Element :
// int n; cin >> n;
// int arr[n];
// for (int i = 0; i < n; i++)
// {
//     cin >> arr[i];
// }
// int target; cin >> target;
// int index = -1;
// for (int i = 0; i < n; i++)
// {
//     if (arr[i] == target)
//         index = i;
// }
// if (index == -1)
//     cout << target << " not found";
// else 
//     cout << target << " found at index " << index;
                    // Sort Array :
// int n; cin >> n;
// int arr[n];
// for (int i = 0; i < n; i++)
// {
//     cin >> arr[i];
// }
// int swap = 0;
// for (int i = 0; i < n - 1; i++)
// {
//     for (int j = 0; j < n - 1; j++)
//     {
//         if (arr[j] > arr[j + 1])
//         {
//             swap = arr[j];
//             arr[j] = arr[j + 1];
//             arr[j + 1] = swap;
//         }
//     }
// }
// for (int i = n - 1; i >= 0; i--)
// {
//     cout << arr[i] << " ";
// }
                     // Array Functions :
//#include <algorithm>
                        // 1. Sort: >> sort(arr, arr + size);
// int n; cin >> n;
// int arr[n];
// for (int i = 0; i < n; i++)
// {
//     cin >> arr[i];
// }
// sort(arr, arr + n);
// for (int i = 0; i < n; i++)
// {
//     cout << arr[i] << " ";
// }   
// cout << "\n";
//                        // 2. Reverse : >> reverse(arr, arr + size);
// reverse(arr, arr + n);
// for (int i = 0; i < n; i++)
// {
//   cout << arr[i] << " ";
// }
// cout << "\n";
//             // 3. Min & Max :>> *min_element(arr, arr + size); *max_element(arr, arr + size);
// int Max = *max_element(arr, arr + n);
// int Min = *min_element(arr, arr + n);
// cout << Max << " " << Min << endl; 
//                         // 4. accumulate(sum): accumulate(arr, arr + size, InitialValue)
// //#include <numeric>
// int sum = accumulate(arr, arr + n, 0);
// cout << sum << endl;
//                        // 5. count(occurrances of a value): count(arr, arr + size, value)
// int CountOf5 = count(arr, arr + n, 5);
// cout << CountOf5 << endl;
//                       // 6. find : find(arr, arr + size, value)
// bool IsThere = find(arr, arr + n, 4);
// cout << IsThere << endl;
//                       // 7. Fill(fill array with a specific value): fill(arr, arr + size, value)
// // fill(arr, arr + n, 5);
// // for (int i = 0; i < n; i++)
// // {
// //   cout << arr[i] << " ";
// // }
// fill(arr, arr + 3, 66); // >> اول تلت ارقام بس اللي هتبقى ب 6  
// for (int i = 0; i < n; i++)
// {
//     cout << arr[i] << " ";
// }        


//                         // 2Dim Array:
// int x, y; cin >> x >> y;
// int arr2[x][y];
// for (int i = 0; i < x; i++)
// {
//   for (int j = 0; j < y; j++)
//   {
//     cin >> arr2[i][j];
//   }
// }
// int sum = 0;
// for (int i = 0; i < x; i++)
// {
//   for (int j = 0; j < y; j++)
//   {
//     sum += arr2[i][j];
//   }
// }
// cout << sum << endl;
//                     // Frequency Arrays(Frequency Array هو array بيستخدم لحساب عدد مرات تكرار كل عنصر) :
// int n; cin >> n;
// int arr[n];
// for (int i = 0; i < n; i++)
// {
//   cin >> arr[i];
// }
// int freq[51] = {0};  //(0 ... 50)
// for (int i = 0; i < n; i++)
// {
//   freq[arr[i]]++;
// }
// for (int i = 0; i < n; i++)
// {
//   cout << i << " : " << freq[arr[i]] << endl;
// }
//                          //EX) Find Most Frequent:
// int n; cin >> n;
// int arr[n];
// for (int i = 0; i < n; i++)
// {
//   cin >> arr[i];
// }
// int freq[51] = {0};
// for (int i = 0; i < n; i++)
// {
//   freq[arr[i]]++;
// }
// int max = freq[0]; int mode = 0;
// for (int i = 0; i < n; i++)
// {
//   if (freq[arr[i]] > max) 
//   {
//     max = freq[arr[i]];
//     mode = i;
//   }
// }
// cout << mode << " appeared " << max << " times";
//                    // EX2) Check if number appeared :
// int n; cin >> n;
// int arr[n];
// for (int i = 0; i < n; i++)
// {
//   cin >> arr[i];
// }
// int freq[50] = {0};
// for (int i = 0; i < n; i++)
// {
//   freq[arr[i]]++;
// }
// int target; cin >> target;
// if (freq[target] > 0){
//   cout << target << " is present";
// }
// else {cout << target << " is Not present";}
                            // Sorted Array by Frequency:
// int n; cin >> n;
// int arr[n];
// for (int i = 0; i < n; i++)
// {
//   cin >> arr[i];
// }
// int freq[101] = {0};
// for (int i = 0; i < n; i++)
// {
//   freq[arr[i]]++;
// }
// for (int i = 0; i <= 100; i++)
// {
//   for (int j = 0; j < freq[i]; j++)
//   {
//     cout << i << " ";
//   }
// }



    return 0;
}



