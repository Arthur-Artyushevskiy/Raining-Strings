

#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    bool con{};
    string check{};
    vector<string> companies; 
    string company{};
    cout << "Welcome to the Business Sorting Program!" << endl;
    do {
        cout << "Please enter the name of a business: ";
        getline(cin, company);
        companies.push_back(company);
        sort(companies.begin(), companies.end());
        cout << "Your business is: " << endl;
        for (int i{ 0 }; i < companies.size(); i++) {
            cout << companies[i] << endl;

        }
        cout << "Another businesses? ";
        getline(cin, check);
        if (check == "Y" || check == "y" || check == "yes" || check == "Yes") {
            con = true;
        }
        else {
            break;
        }
    } while (con);
    
    std::cout << "Thank you for using the Business Sorting Program!" << endl;
}

