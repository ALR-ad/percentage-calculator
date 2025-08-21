#include <iostream>
using namespace std;

int main() {
int a, b, c, d, e;
char choice('Y');

  do {
    cout << "\nENTER MARKS OF PHYSICS : ";
    cin >> a;
    cout << "\nENTER MARKS OF CHEMISTRY : ";
    cin >> b;
    cout << "\nENTER MARKS OF MATHS : ";
    cin >> c;
    cout << "\nENTER MARKS OF ENGLISH : ";
    cin >> d;
    cout << "\nENTER MARKS OF COMPUTER : ";
    cin >> e;

    int total = a + b + c + d + e;
    float percentage = (total / 500.0) * 100; // Calculate percentage

    cout << "\nTOTAL MARKS : " << total << endl;
    cout << "\nPERCENTAGE : " << percentage << "%" << endl;
    if (percentage >= 90)
      cout << "\nGRADE : A"<<endl << "---------CONGRATULATIONS--------"<<endl;
    else if (percentage >= 80)
      cout << "\nGRADE : B"<<endl << "---------CONGRATULATIONS--------"<<endl;
    else if (percentage >= 70)
      cout << "\nGRADE : C"<<endl << "---------CONGRATULATIONS--------"<<endl;
    else if (percentage >= 60)
      cout << "\nGRADE : D"<<endl << "---------CONGRATULATIONS--------"<<endl;
    else if (percentage >= 40)
      cout << "\nGRADE : E"<<endl << "---------CONGRATULATIONS--------"<<endl;
    else
      cout << "\nGRADE : F"<<endl << "---------BETTER LUCK NEXT TIME--------"<<endl;
    

   cout << "\nDO YOU WANT TO ENTER ANOTHER STUDENT'S MARKS? (Y/N) : ";
    cin >> choice;

  }  while (choice == 'y' || choice == 'Y');
  cout << "\nTHANK YOU FOR USING THIS PROGRAM!" << endl;
  return 0;
}