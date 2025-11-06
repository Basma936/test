// Important Information :
    // 
        //int : 32 Bit integer. >> 10 ^ 9
        //long long : 64 bit integer >> 10 ^ 18
        //Char : 8 bit Characters & symbols >> 10 ^ 2
        //Float : 32 bit real value >> 10 ^ 38
        //Double : 64 bit real value >> 10 ^ 308

//

//#include <iostream>
//using namespace std;
//
//int main() {
//    long long X, Y;
//    cin >> X >> Y;
//
//    cout << X << " + " << Y << " = " << X + Y << endl;
//    cout << X << " * " << Y << " = " << X * Y << endl;
//    cout << X << " - " << Y << " = " << X - Y << endl;
//
//    return 0;
//}

//#include <iostream>
// using namespace std;
//int main()
//{
 
    // Task : Say Hello :
    /*string name;
    cin >> name;
    cout << "Hello, " << name << endl;*/
    //}
    
//#include <iostream>
//#include <iomanip>
//using namespace std;
//int main()
//{
//
//    // Task : Area of a Circle :
//    double R;
//    cin >> R;
//    double pi = 3.141592653;
//    double Area = pi * R * R;
//    cout << fixed << setprecision(9) << Area << endl;
//    return 0;
//}


//#include <iostream>
//using namespace std;
//int main()
//{
//    // Task : Basic Data Types :
//    int a; long long b; char c; float d; double e;
//    cin >> a >> b >> c >> d >> e;
//    cout << a << endl;
//    cout << b << endl;
//    cout << c << endl;
//    cout << d << endl;
//    cout << e << endl;
//    return 0;
//}


#include <iostream>
using namespace std;
int main()
{
    // Task : Summation from 1 to N :
    long long N;
    cin >> N;

    long long sum = N * (N + 1) / 2;

    cout << sum << endl;
    return 0;
}

    