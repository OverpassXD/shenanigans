#include <bits/stdc++.h>
using namespace std;

int main(){
    int e; // for the switch
    const double pi = acos(-1.0); // trigonometry type shi
    cout << "________________________" << endl;
    cout << "Welcome to this toolbox!" << endl;
    cout << "Please select an option from below:" << endl;
    cout << "1. Calculator" << endl;
    cout << "2. Scientific Calculator" << endl;
    cout << "3. Verifier" << endl;
    cout << "4. Stuff with words" << endl;
    cout << "5. Exit" << endl;
    cout << "________________________" << endl;
    cin >> e; // again, for the switch

    switch(e) {
        case 1: {
            int r; // nested switch inside the calculator
            cout << "________________________" << endl;
            cout << "Which operation would you like to do?" << endl;
            cout << "1. Addition" << endl;
            cout << "2. Subtraction" << endl;
            cout << "3. Multiplication" << endl;
            cout << "4. Division" << endl;
            cout << "5. Modulo" << endl;
            cout << "6. Exit" << endl;
            cout << "________________________" << endl;
            cin >> r;
            
            switch(r) {
                case 1: {
                    float a,b;
                    cout << "Please enter 2 numbers:" << endl;
                    cin >> a >> b;
                    cout << "The answer is: " << a+b << endl;
                    break;
                        }
                case 2: {
                    float c,d;
                    cout << "Please enter 2 numbers:" << endl;
                    cin >> c >> d;
                    cout << "The answer is: " << c-d << endl;
                    break;
                        }
                 case 3: {
                    float n,t;
                    cout << "Please enter 2 numbers:" << endl;
                    cin >> n >> t;
                    cout << "The answer is: " << n*t << endl;
                    break;
                         }
                 case 4: {
                    float y,u;
                    cout << "Please enter 2 numbers:" << endl;
                    cin >> y >> u;
                    if(u==0) {
                        cout << "You cannot divide by 0" << endl;
                    } else {
                    cout << "The answer is: " << y/u << endl;
                           }
                    break;
                         }
                 case 5: {
                    int i,o;
                    cout << "Please enter 2 numbers:" << endl;
                    cin >> i >> o;
                    if(o==0) {
                        cout << "You cannot use modulo with 0" << endl;
                    } else {
                    cout << "The answer is: " << i%o << endl;
                           }
                    break;
                         }
                 case 6: {
                    cout << "Goodbye mate!" << endl;
                    return 0;
                    break;
                         }
                default:
                    cout << "You have choosen an invalid option" << endl;
                    break;
            }
            break;
                }
        case 2: {
            int q; // nested switch inside the scientific calculator
            cout << "________________________" << endl;
            cout << "Which operation would you like to do?" << endl;
            cout << "1. Square root" << endl;
            cout << "2. Power" << endl;
            cout << "3. Logarithm" << endl;
            cout << "4. Sine" << endl;
            cout << "5. Cosine" << endl;
            cout << "6. Tangent" << endl;
            cout << "7. Cotangent" << endl;
            cout << "8. Factorial" << endl;
            cout << "9. 100 digits of pi" << endl;
            cout << "10. Exit" << endl;
            cout << "________________________" << endl;
            cin >> q;

            switch(q) {
                case 1: {
                    float sr;
                    cout << "Please enter an number:" << endl;
                    cin >> sr;
                    cout << sqrt(sr);
                    break;
                        }
                case 2: {
                    double base, exponent;
                    cout << "Please enter an base followed by an exponent:" << endl;
                    cin >> base >> exponent;
                    double result = pow(base,exponent);
                    cout << result << endl;
                    break;
                        }
                case 3: {
                    double bs, yeah;
                    cout << "Please enter what number in what base to calculate" << endl;
                    cin >> bs >> yeah;
                    double result2 = log(bs) / log(yeah);
                    cout << result2;
                    break;
                        }
                case 4: {
                        double angle;
                        cout << "Enter an angle in degrees" << endl;
                        cin >> angle;
                        double radians = angle * pi / 180.0;
                        double result = sin(radians);
                        if(abs(result) < 1e-10) {
                            result = 0;
                        }
                        cout << result << endl;
                        break;
                        }
                case 5: {
                        double angle;
                        cout << "Enter an angle in degrees" << endl;
                        cin >> angle;
                        double radians = angle * pi / 180.0;
                        double result = cos(radians);
                        if(abs(result) < 1e-10) {
                            result = 0;
                        }
                        cout << result << endl;
                        break;
                        }
                case 6: {
                        double angle;
                        cout << "Enter an angle in degrees" << endl;
                        cin >> angle;
                        double radians = angle * pi / 180.0;
                        double result = tan(radians);
                        if(abs(cos(radians)) < 1e-10) {
                            cout << "Tangent is undefined for this angle (x/0)" << endl;
                        } else {
                        cout << result << endl;
                               }
                        break;
                        }
                case 7: {
                        double angle;
                        cout << "Enter an angle in degrees" << endl;
                        cin >> angle;
                        double radians = angle * pi / 180.0;
                        if(abs(sin(radians)) < 1e-10) {
                            cout << "Cotangent is undefined for this angle (x/0)" << endl;
                        } else {
                        cout << cos(radians) / sin(radians) << endl;
                               }
                        break;
                        }
                case 8: {
                        cout << "Enter an number:" << endl;
                        int k;
                        cin >> k;
                        double result = 1;
                        for(int i =1; i<=k; i++) {
                            result *= i;
                                                 }
                        cout << result << endl;
                        break;
                        }        
                case 9: {
                        cout << "Sure, here are 100 digits of pi:" << endl;
                        cout << "3.1415926535897932384626433832795028841971693993751058209749445923078164062862089986280348253421170679" << endl;                       
                        break;
                        }
                case 10: {
                            cout << "Goodbye mate!" << endl;
                            return 0;
                            break;
                         }
                default: {
                    cout << "You have choosen an invalid operation" << endl;
                    return 0;
                         }
                    }  
                
                break;
                }   
        case 3: {
                    cout << "________________________" << endl;
                    cout << "What would you like to verify?" << endl;
                    cout << "1. Parity of a number" << endl;
                    cout << "2. If an number is prime" << endl;
                    cout << "3. If an number is an palindrome" << endl;
                    cout << "4. Exit" << endl;
                    cout << "________________________" << endl;
                    int ugh;
                    cin >> ugh;

                    switch(ugh) {
                        case 1: {
                            cout << "Please enter an number to verify it's parity" << endl;
                            int a;
                            cin >> a;
                            if(a%2==0) {
                                cout << a << " is even" << endl;
                                       } else {
                                            cout << a << " is odd" << endl;
                                              }
                            break;
                                }
                        case 2: {
                            cout << "Please enter an number which you would like to verify if it's prime" << endl;
                                int n;
                                cin >> n;

                                bool prim = n >= 2;

                                for (int i = 2; i * i <= n; i++) {
                                    if (n % i == 0) {
                                        prim = false;
                                        break;
                                                    }
                                                                 }
                                if (prim) {
                                cout << n << " is prime" << endl;
                                    } else {
                                        cout << n << " is not prime" << endl;
                                           }
                                break;
                                 }
                        case 3: {
                                int n;
                                cout << "Enter an number that you would verify if its an palindrome or not" << endl;
                                cin >> n;
                                if (n < 0) {
                                cout << "Not a palindrome" << endl;
                                return 0;
                                           }

                                int original = n;
                                long long reversed = 0;

                                while (n > 0) {
                                reversed = reversed * 10 + n % 10;
                                n /= 10;
                                              }

                                if (original == reversed)
                                cout << "Palindrome" << endl;
                                    else
                                cout << "Not a palindrome" << endl;
                                break;
                                }
                        case 4: {
                                    cout << "Goodbye mate!" << endl;
                                    return 0;
                                    break;
                                }
                        default: {
                                cout << "You have selected an invalid operation" << endl;
                                 }
                                break;
                                }
                                break;
                }             
            case 4: {
                        int j;
                        cout << "________________________" << endl;
                        cout << "What would you like to do?" << endl;
                        cout << "1. Reverse an string/sentence" << endl;
                        cout << "2. Letter counter" << endl;
                        cout << "3. Consonant/vowel counter" << endl;
                        cout << "4. Exit" << endl;
                        cout << "________________________" << endl;
                        cin >> j;

                        switch(j) {
                                case 1: {
                                            string a;
                                            cout << "Please enter an string/sentence" << endl;
                                            getline(cin >> ws, a);
                                            string b = a;
                                            reverse(b.begin(), b.end());
                                            cout << a << " reversed is: " << b;
                                            break;
                                        }
                                case 2: {
                                            string whatever;
                                            cout << "Please enter an string/sentence" << endl;
                                            int letters = 0;
                                            getline(cin >> ws, whatever);
                                            for (char blahaj:whatever) {
                                                blahaj = static_cast<char>(tolower(static_cast<unsigned char>(blahaj)));
                                                if(blahaj >='a' && blahaj <= 'z') {
                                                                                letters++;                            
                                                                                  }
                                                                       }
                                                                    cout << "Number of letters: " << letters;
                                                                    break;
                                        }
                                case 3: {
                                            string n;
                                            cout << "Please enter an string/sentence:" << endl;
                                            int nrvowels = 0;
                                            int nrconsonants = 0;
                                            getline(cin >> ws,n);
                                            for (char letter : n){
                                            letter = static_cast<char>(tolower(static_cast<unsigned char>(letter)));
                                            if (letter >= 'a' && letter <= 'z') {
                                                if (letter=='a' || letter=='e' || letter=='i' || letter=='o' || letter=='u'){
                                                nrvowels++;
                                             } else {
                                                nrconsonants++;
                                                }
                                                            }
                                            }
                                            cout << "consonants:" << nrconsonants << endl;
                                            cout << "vowels: " << nrvowels << endl;
                                            break;
                                        }
                                case 4: {
                                            cout << "Goodbye mate!" << endl;
                                            return 0;
                                            break;
                                        }
                                default: {
                                            cout << "You have selected an invalid operation" << endl;
                                            break;
                                         }
                                         break;
                                  }
                    
                }        
    }
}
