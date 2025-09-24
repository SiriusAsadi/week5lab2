#include <iostream>
#include <string>
#include <math.h>
#include <unistd.h>
#include <ctime>
#include <stdlib.h>
using namespace std;

int main() {
    // problem 11
            // int pos = 0, k, neg = 0;
            // float sum = 0;
            // cout << "Enter an integer, the input ends if it is 0: ";
            // cin>>k;
            // while (k!=0) {
            //     if (k>0) pos++;
            //     else neg++;
            //     sum+=k;
            //     cin>>k;
            // }
            // cout<<"The number of positives is "<<pos<<endl;
            // cout<<"The number of negatives is "<<neg<<endl;
            // cout<<"The total is "<<pos+neg+1<<endl;
            // cout<<"The average is "<<sum/(pos+neg)<<endl;

    // problem 12
            // int n; cin>>n;
            // for (int i=0; i<n; i++) {
            //     for (int j=0; j<n; j++) {
            //         cout<<"*";
            //     }
            //     cout<<endl;
            // }


    // problem 13
            // int n; cin>>n;
            // for (int i=1; i<=n; i++) {
            //     for (int j=1; j<=i; j++) {
            //         cout<<"*";
            //     }
            //     cout<<endl;
            // }



        // problem 14
                // int n; cin>>n;
                // for (int i = 1; i <=n; i++) {
                //     for (int j = 1; j<=i; j++) cout<<i;
                //     cout<<endl;
                // }


        // problem 15
                        // int n; cin>>n;
                        // float sum=0;
                        // for (float i=1; i<=n; i++) {
                        //         sum+=1/i;
                        //         cout<<"1/"<<i<<(i==n?"":" + ");
                        // }
                        // cout<<endl<<"The sum is "<<sum<<endl;

        //problem 16
                        // float rent=1000, each, total=0;
                        // for (int i=1; i<=5; i++) {
                        //         each = rent*pow(1.03,i-1);
                        //         cout << "For the year number " << i << " rent is "<<each<<endl;
                        //         cout<<"The total for year "<<i<<" is "<<each*12<<endl;
                        //         total+=each*12;
                        // }
                        // cout<<"For all 5 years total rent is "<<total<<endl;

        // problem 17
                        // int n, sum=0; cin>>n;
                        // while (n!=0) {
                        //         sum += n%10;
                        //         n = n/10;
                        // }
                        // cout<<"The sum of didgits is: "<<sum;


    // problem 18
            // int n, sum=0; cout<<"Enter binary number: "; cin>>n;
            // for (int i=0; n!=0; i++) {
            //     sum+=(n%10)*pow(2, i);
            //     n/=10;
            // }
            // cout<<sum;


        // problem 19
                        // int n, i=2; cin>>n;
                        // while (n!=1) {
                        //         if (n%i==0) {
                        //                 cout<<i<<" ";
                        //                 n/=i;
                        //         }else {
                        //                 i++;
                        //         }
                        // }

    // problem 20
            // double pi = 0;
            // int n; cin>>n;
            // for (int i=1; i<=n; i++) pi+=pow(-1, i+1)/(2*i-1);
            // pi*=4;
            // cout<<pi<<endl;


        // problem 21
                        // int n; cin>>n;
                        // for (int i=n-1; i>=1; i--) {
                        //         sleep(1);
                        //         cout<<i<<" second remaining"<<endl;
                        // }
                        // sleep(1);
                        // cout<<"Stopped"<<endl;

    // problem 22
            // cout<<"|| Miles || Kilometres ||"<<endl;
            // for (int i=1; i<=10; i++) cout<<"|| "<<i<<" --> "<< i*1.609<< " ||"<<endl;


    // problem 23
                // int i=0;
                // while (pow(2, i)<=30000) i++;
                // cout <<"The largest n such that 2^n < 30,000 is "<< i-1 << endl;


     // Problem 24
                        // int even=0, odd=0, k;
                        // srand(time(NULL));
                        // for (int i=1; i<=100000; i++) {
                        //         k = rand()%100+1;
                        //         if (k%2==0) even++;
                        //         else odd++;
                        // }
                        // cout<<"The total even numbers: "<<even<<endl;
                        // cout<<"The total odd numbers: "<<odd<<endl;


     //Problem 25
                        // int year, d; cin>>year;
                        // string day; cin>>day;
                        // switch (day) {
                        //         case "Monday": d=1; break;
                        //         case "Tuesday": d=2; break;
                        //         case "Wednesday": d=3; break;
                        //         case "Thursday": d=4; break;
                        //         case "Friday": d=5; break;
                        //         case "Saturday": d=6; break;
                        //         case "Sunday": d=7; break;
                        // }
                        // int d2 = d+3;
                        // int d3 = d;
                        // int d4 = d+3;
                        // int d5 = d+2;
                        // int d6 = d+3;
                        // int d7 = d+2;
                        // int d8 = d+3;
                        // int d9 = d+3;
                        // int d10 = d+2;
                        // int d11 = d+3;
                        // int d12 = d+2;
                        // for (int i=1; i<=12; i++) {
                        //         if (i==2 or i==4 or i==6 or i==8 or i==9 or i==11) {}
                        // }









    return 0;
}