// #include <iostream>
// using namespace std;
// int main()
// {
//     // Say Hello :
//     string name;
//     cin >> name;
//     cout << "Hello, "<< name;

//     return 0;
// }


//// SECOND SESSION :

// #include <iostream>
// #include <iomanip>
// using namespace std;
// int main()
// {
  // MAX & MIN : 
// int a, b, c;
// cin >> a >> b >> c;
// int min = a;
// int max = b;
// if(b > max) max = b;
// if (c > max) max = c;

// if (a < min) min = a;
// if (c < min) min = c;

// cout << min << " " << max;


// TASK 1 :Stones on the Table :
// short n; string S;
// cin >> n >> S;
// int min = 0;
// for (int i = 0; i < n - 1; i++)
// {
//     if (S[i] == S[i + 1]) min++;
// }
// cout << min;

// Nader and Mr_Robot :
// int n; string winner; int A = 0; int D = 0;
// cin >> n >> winner;
// for (int i = 0; i < n; i++)
// {
//     if (winner[i] == 'A') A++;
//     else if (winner[i] == 'D') D++;
// }

// if (A > D) cout << "Anton";
// else if (D > A) cout << "Danik";
// else cout << "Friendship";

// Is it hard? :
// int n;
// cin >> n;
// for (int i = 0; i < n; i++)
// {
//     int a;
//     cin >> a;
//     if (a == 1)
//     { 
//         cout << "HARD";
//         return 0;
//     }
// }
// cout << "EASY";

// Sort Numbers :
// int a, b, c;
// cin >> a >> b >> c;
// int max = a; int mid = a; int min = a;
// if (b > max) max = b;
// if (c > max) max = c;
// if (b < min) min = b;
// if (c < min) min = c;
// if ((max == a || max == b) && (min == a || min == b)) mid = c;
// if ((max == a || max == c) && (min == a || min == c)) mid = b;

// cout << min << endl << mid << endl << max << endl;
// cout << "\n" << a << endl << b << endl << c << endl;


// Comparison :
// int A, B; string S;
// cin >> A >> S >> B;

// if (S == ">" && A > B) cout << "Right";
// else if (S == "<" && A < B) cout << "Right";
// else if (S == "=" && A == B) cout << "Right";
// else cout << "Wrong";


// The last 2 digits :
//#include <iomanip>
// long long A, B, C, D;
// cin >> A >> B >> C >> D;

// long long out = 1;
// out = (out * A % 100) % 100;
// out = (out * B % 100) % 100;
// out = (out * C % 100) % 100;
// out = (out * D % 100) % 100; 

// if (out < 10){
//   cout << 0 << out;
// }
//cout << setfill('0') << setw(2) << out;      // Note That!!!!


// Multiples :
// int A, B;
// cin >> A >> B;

// if (A % B == 0 || B % A == 0) cout << "Multiples";
// else cout << "No Multiples";
// return 0;


 //}


// // THIRD SESSION :
// #include <iostream>
// #include <algorithm>
// using namespace std;
// int main()
// {
  // Problem 1:
  // int size; cin >> size;
  // int arr[size];
  // for (int i = 0; i < size; i++)
  // {
  //   cin >> arr[i];
  // }
  // for (int i = 0; i < size; i++)
  // {
  //   if(arr[i] > 0) arr[i] = 1;
  //   else if (arr[i] < 0) arr[i] = 2;
  //   cout << arr[i] << " ";
  // }

  // Problem 2:
  // int size; cin >> size;
  // int arr[size];
  // for (int i = 0; i < size; i++)
  // {
  //   cin >> arr[i];
  // }
  //   int x; cin >> x;
  // for (int i = 0; i < size; i++)
  // {
  //   if (arr[i] == x)
  //   { 
  //     cout << i;
  //     return 0;
  //   }
  // }
  // cout << -1;

            //Problem 3 :
// int n; cin >> n;
// int arr[n];
// for (int i = 0; i < n; i++)
// {
//   cin >> arr[i];
// }
// int min = arr[0];
// for (int i = 0; i < n; i++)
// {
//   if (arr[i] < min)
//   {
//     min = arr[i];
//   }
// }
// int index = 0;
// for (int i = 0; i < n; i++)
// {
//   if (arr[i] == min){
//     index = i;
//     break;
//   }
// } 
// cout << min << " " << index + 1;
                       // Problem 4 :
//#include <algorithm>
// int n; cin >> n;
// int arr[n];
// for (int i = 0; i < n; i++)
// {
//   cin >> arr[i];
// }
// int arr2[n];
// for (int i = 0; i < n; i++)
// {
//   arr2[i] = arr[n - 1 - i];
// }
// int num = 0;
// for (int i = 0; i < n; i++)
// {
//      if (arr2[i] == arr[i])
//   {
//     num++;
//   }
// }

// if (num == n)
// {
//   cout << "YES";
// }
// else {cout << "NO";}
                        // Problrem 5 :
// int n; cin >> n;
// int arr[n];
// for (int i = 0; i < n; i++)
// {
//   cin >> arr[i];
// }


// int j;
// for (int i = 1; i < j; i++)
// {
//   int result[i];
//   for (int j = i + 1; j <= n; j++)
//   {
//     result[i] = arr[i] + arr[j] + j - i;
//   }
// }
// cout << smallest;
                        // Problem 6 :
// int n; cin >> n;
// int arr[n];
// for (int i = 0; i < n; i++)
// {
//   cin >> arr[i];
// }
// int min = arr[0];
// int index_min = 0;
// int max = arr[0];
// int index_max = 0;
// for (int i = 0; i < n; i++)
// {
//   if (arr[i] > max) 
//   {
//     max = arr[i];
//     index_max = i;
//   }
//   if (arr[i] < min) 
//   {
//     min = arr[i];
//     index_min = i;
//   }
// }
// int swap = 0;
//   swap = arr[index_max];
//   arr[index_max] = arr[index_min];
//   arr[index_min] = swap;

// for (int i = 0; i< n; i++)
// {
//   cout << arr[i] << " ";
// }
                      // Problem 7 :
// int n, m; cin >> n >> m;
// int arr[n][m];
// for (int i = 0; i < n; i++)
// {
//     for (int j = 0; j < m; j++)
//     {
//         cin >> arr[i][j];
//     }
// }
// int target; cin >> target;
// bool exist = false;
// for (int i = 0; i < n; i++)
// {
//     for (int j = 0; j < m; j++)
//     {
//         if (arr[i][j] == target) exist = true;
//     }
// }
// if (exist) cout << "will not take number";
// else {cout << "will take number";}
                               // Problem 8:
// int n, m; cin >> n >> m;
// int arr1[n], arr2[m];
// for (int i = 0; i < n; i++)
// {
//   cin >> arr1[i];
// }
// for (int i = 0; i < m; i++)
// {
//   cin >> arr2[i];
// }
// int j = 0;
// for (int i = 0; i < n; i++)
// {
//   if (arr2[j] == arr1[i])
//   {
//     j++;
//   }
// }
// if (j == m) {cout << "YES";}
// else {cout << "NO";}
//                   // Problem 9 :
// int n, m; cin >> n >> m;
// char arr[n][m];
// for (int i = 0; i < n; i++)
// {
//   for (int j = 0; j < m; j++)
//   {
//     cin >> arr[i][j];
//   }
// }
// int x, y; cin >> x >> y;
// x -= 1; y -= 1;
// for (int i = x - 1; i <= x + 1; i++)
// {
//   for (int j = j - 1; j <= y + 1; j++)
//   {
    
//   }
// }

//     return 0;
// }


//FOURTH SESSION:
// #include <iostream>
// #include <vector>
// #include <algorithm>
// using namespace std;
// int main()
// {
                                // Problem 1:
// string n; cin >> n;
// string m; cin >> m;
// cout << n.length() << " " << m.length() << endl;
// cout << n << " " << m;
                             // Problem 2:
// int a; cin >> a;
// vector<string> arr(a);
// for (int i = 0; i < a; i++)
// {
//   cin >> arr[i];
// }
// for (string c : arr)
// {
//   if (c.length() > 10)
//   {
//     cout << c[0] << c.length()-2 << c[c.length()-1] << endl;
//   }
//   else cout << c << endl;
// }
                            // Problem 3:
// string x; cin >> x;
// string y = "YES";
// int left = 0; int right = x.length() - 1;
// while(left < right)
// {
//   if (x[left] != x[right])
//   {
//     y = "NO";
//     break;
//   }
//   left++;
//   right--;
// }
// cout << y;
                            // Problem 4:
// int n; cin >> n;
// for (int i = 0; i < n; i++)
// {
// string x, y;
// cin >> x >> y;
// string result = "";
// int size = max(x.length(), y.length());
// for (int i = 0; i < size; i++)
// {
//   if (i >= x.length()){
//      result += y[i] ;
//      continue;
//     }
//   if (i >= y.length()){
//    result += x[i];
//    continue;
//   }
//   result += x[i];
//   result += y[i];
// }
// cout << result << endl;
// }
           // Another Solution :
// int n = x.length() + y.length();
// for (int i = 0; i < n; i++)
// {
//   if (i < x.length())
//   {
//     cout << x[i];
//   }
//   if (i < y.length())
//   {
//     cout << y[i];
//   }
// }
                              //Problem 5:
// string word; cin >> word;
// string target = "hello";
// int index = 0;
// string result = "";
// for (int i = 0; i < word.length(); i++)
// {
//   if (target[index] == word[i])
//   {
//     result += word[i];
//     index++;
//   }
// }
// if (result == target) cout << "YES";
// else cout << "NO";
                           //Problem 6:
// string x; cin >> x;
// string y[] = {"username", "pwd", "profile", "role", "key"};
// int index = 0;

// for (int i = 0; i < x.length(); i++)
// {
//   if (index >= 5) break;
  
//   if (y[index] == x.substr(i, y[index].length()))
//   {
//     y[index] += ": ";
//     int index2 = x.find('&', (i + y[index].length())-1);
//     y[index] += x.substr((i + y[index].length())-1, index2 - ((i + y[index].length())-1));
//     index++;
//   }
// }
// for (string c : y)
// {
//   cout << c << endl;
// }
                                //Problem 7:
// #include <algorithm>
// string text; cin >> text;
// int freq[256] = {0};
// for (int i = 0; i < text.length(); i++)
// {
//   freq[text[i]]++;

// }
// int res = min({(freq['E'] + freq['e']) , (freq['G'] + freq['g']), (freq['Y'] + freq['y']), (freq['P'] +freq['p']), (freq['T'] + freq['t'])});
// cout << res;

// return 0;
// }


//5s SESSION:
#include <iostream>
#include <vector>
using namespace std;
                            // Problem 2:
// long long SumOp(int x, int n)
// {
//   long long y = 1;
//   long long res = 0;
//   for (int i = 2; i <= n; i += 2)
//   {
//     res += y * x * x;
//     y = y * x * x;
//   }
//   return res;
// }
// int main()
// {
//   int x, n;
//   cin >> x >> n;
//   cout << SumOp(x, n);

//   return 0;
// }
                            // Problem 3:
// void OP(int n, char c)
// {
//   for (int i = 0; i < n; i++)
//   {
//     cout << c << " ";
//   }
//   cout << endl;
// }
// int main()
// {
//   int x; cin >> x;
//   for (int i = 0; i < x; i++)
//   {
//   int n; char c;
//   cin >> n >> c;
//   OP(n, c);
//   }

//   return 0;
// }
                                 // Problem 4:
// #include <string>
// void LuckyNum(int x, int y)
// {
//   string res = ""; int n;
//   char arr[] = {'0', '1', '2', '3', '5', '6', '8', '9'};
//   for (int i = x; i <= y; i++)
//   {
//     n = 0;
//     string str = to_string(i);
//     for (int j = 0; j < 8; j++)
//     {
//       if (str.find(arr[j]) == string::npos)
//       {
//         n++;
//       }
//     }
//    if ((str.find('4') != string::npos || str.find('7') != string::npos) && n == 8)
//    {
//     res = str;
//     cout << res << " ";
//    }
//   }
//   if (res == "")
//   {
//     cout << -1;
//   }
// }
// int main()
// {
//   int x, y;
//   cin >> x >> y;
//   LuckyNum(x, y);

//   return 0;
// }

                                  // Problem 5:
// void SumOfDigits(int n, int a, int b)
// {
//   int sum; int res = 0;
//   for (int i = 1; i <= n; i++)
//   {
//     sum = 0;
//     for (int j = i; j > 0;)
//     {
//       sum += j % 10;
//       j /= 10;
//     }
//     if (sum >= a && sum <= b) {res += i;}
//   }
//   cout << res;
// }
// int main()
// {
//   int n, a, b;
//   cin >> n >> a >> b;
//   SumOfDigits(n, a, b);
// }
                              // Problem 6:
// void Swap(vector<vector<int>> arr, int x, int y)
// {
//   x--; y--;
//   int z;
//   for (int j = 0; j < arr[0].size(); j++)
//   {
//     z = arr[x][j];
//     arr[x][j] = arr[y][j];
//     arr[y][j] = z;
//   }
//   int s;
//   for (int i = 0; i < arr.size(); i++)
//   {
//     int s;
//     s = arr[i][x];
//     arr[i][x] = arr[i][y];
//     arr[i][y] = s;
    
//   }
//   for (int i = 0; i < arr.size(); i++)
//   {
//     for (int j = 0; j < arr[i].size(); j++)
//     {
//       cout << arr[i][j] << " ";
//     }
//     cout << endl;
//   }
// }

// int main()
// {
//   int n, x, y; cin >> n >> x >> y;
//   vector<vector<int>> arr(n, vector<int>(n));
//   for (int i = 0; i < arr.size(); i++)
//   {
//     for (int j = 0; j < arr[i].size(); j++)
//     {
//       cin >> arr[i][j];
//     }
//   }
//   Swap(arr, x, y);
// }
                                  // Problem 7:
void MinMax(int* arr, int n)
{
  int min = arr[0];
  int max = arr[0];
  for (int i = 0; i < n; i++)
  {
    if (arr[i] < min) min = arr[i];
    if (arr[i] > max) max = arr[i];
  }
  cout << min << " " << max;
}
int main()
{
  int n; cin >> n;
  int* arr = new int[n];
  for (int i = 0; i < n; i++)
  {
    cin >> arr[i];
  }
  MinMax(arr, n);
}