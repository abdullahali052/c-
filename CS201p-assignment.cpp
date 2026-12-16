#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main()
{
   string name = "Abdullah";    
    string idText = "BC260217719"; 
    long numericId = 260217719;       

    cout << "Student Name: " << name << endl;
    cout << "Student ID  : " << idText << endl << endl;

    const int RATE_5L = 70;
    const int RATE_19L = 180;

    long remaining = numericId % 100000;
    long divisor = 10000;
    long totalContainers = 0, totalOriginal = 0, totalDiscount = 0, totalFinal = 0;

    cout << "===== COMMUNITY WATER REFILL DEPOT - DAILY REPORT =====" << endl << endl;
    cout << left << setw(8) << "Order" << setw(10) << "Quantity" << setw(22) << "Package Type"
         << setw(15) << "Original(Rs.)" << setw(12) << "Discount" << "Final(Rs.)" << endl;
    cout << "-----------------------------------------------------------------------" << endl;

    for (int order = 1; order <= 5; order++)
    {
        int digit = remaining / divisor;
        remaining = remaining % divisor;
        divisor = divisor / 10;

        int quantity = digit * 10;
        string packageType;
        int original;

        if (order <= 3)
        {
            packageType = "5-Litre Container";
            original = quantity * RATE_5L;
        }
        else
        {
            packageType = "19-Litre Container";
            original = quantity * RATE_19L;
        }

        int discount = 0;
        if (quantity >= 50)
            discount = original / 10;
        int finalCharge = original - discount;

        totalContainers += quantity;
        totalOriginal += original;
        totalDiscount += discount;
        totalFinal += finalCharge;

        cout << left << setw(8) << order << setw(10) << quantity << setw(22) << packageType
             << setw(15) << original << setw(12) << discount << finalCharge << endl;
    }
    cout << "-----------------------------------------------------------------------" << endl;

    string status;
    if (totalFinal < 15000)
        status = "LOW SALES";
    else if (totalFinal < 30000)
        status = "NORMAL SALES";
    else
        status = "HIGH SALES";

    cout << endl << "===== DAILY SUMMARY =====" << endl;
    cout << "Total Containers Supplied : " << totalContainers << endl;
    cout << "Total Original Charges    : Rs. " << totalOriginal << endl;
    cout << "Total Discount            : Rs. " << totalDiscount << endl;
    cout << "Final Amount Collected    : Rs. " << totalFinal << endl;
    cout << "Sales Status              : " << status << endl;

    return 0;
}