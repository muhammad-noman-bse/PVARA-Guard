/*
=======================================================
   PVARA COMPLIANCE CHECKER
   Created by: Muhammad Noman
   University: CUST - BSE Semester 1
   Purpose: Check if a crypto business is eligible
            for PVARA NOC in Pakistan
=======================================================
*/

#include<iostream>  // This allows us to use cout and cin
#include<string>    // This allows us to use string variables
using namespace std;

int main() {

    // -----------------------------------------------
    // VARIABLES - These store information
    // -----------------------------------------------
    string companyName;       // Stores company name
    string businessType;      // Stores type of business
    string answer;            // Stores yes/no answers
    int score = 0;            // Counts how many requirements are met
    int choice;               // Stores menu choice
    
    // -----------------------------------------------
    // STEP 1 - WELCOME SCREEN with while loop
    // The while loop keeps program running until user exits
    // -----------------------------------------------
    while(true) {
    
        score = 0; // Reset score every time user starts again
        
        cout << "\n=====================================" << endl;
        cout << "   PVARA COMPLIANCE CHECKER v1.0    " << endl;
        cout << "   Pakistan Virtual Asset Authority  " << endl;
        cout << "=====================================" << endl;
        cout << "  1. Start Compliance Check          " << endl;
        cout << "  2. Exit Program                    " << endl;
        cout << "=====================================" << endl;
        cout << "Enter your choice: ";
        cin >> choice;
        
        // If user presses 2 - exit the program
        if(choice == 2) {
            cout << "\nThank you for using PVARA Checker!" << endl;
            cout << "Visit: pvara.gov.pk for more info" << endl;
            break; // This exits the while loop
        }
        
        // If user presses 1 - start the check
        if(choice == 1) {
        
            // -------------------------------------------
            // STEP 2 - COMPANY INFORMATION
            // -------------------------------------------
            cout << "\n--- COMPANY INFORMATION ---" << endl;
            
            cout << "Enter Company Name: ";
            cin.ignore(); // Clears any leftover input
            getline(cin, companyName); // getline allows spaces in name
            
            cout << "Enter Business Type (Exchange/Wallet/Trading/Custodian): ";
            getline(cin, businessType);
            
            // -------------------------------------------
            // STEP 3 - ELIGIBILITY QUESTIONS
            // Each yes = 1 point added to score
            // -------------------------------------------
            cout << "\n--- PVARA ELIGIBILITY QUESTIONS ---" << endl;
            cout << "Answer each question with 'yes' or 'no'" << endl;
            cout << "-----------------------------------" << endl;
            
            // Question 1 - International License
            cout << "\nQ1: Does your company have an international crypto license? ";
            cin >> answer;
            if(answer == "yes" || answer == "Yes" || answer == "YES") {
                score = score + 1; // Add 1 point for yes
                cout << "    ✓ Requirement met!" << endl;
            } else {
                cout << "    ✗ Missing: International crypto license required" << endl;
            }
            
            // Question 2 - AML Policy
            cout << "\nQ2: Do you have an AML (Anti Money Laundering) policy document? ";
            cin >> answer;
            if(answer == "yes" || answer == "Yes" || answer == "YES") {
                score = score + 1;
                cout << "    ✓ Requirement met!" << endl;
            } else {
                cout << "    ✗ Missing: AML policy document required" << endl;
            }
            
            // Question 3 - Compliance Officer
            cout << "\nQ3: Do you have a dedicated Compliance Officer in your company? ";
            cin >> answer;
            if(answer == "yes" || answer == "Yes" || answer == "YES") {
                score = score + 1;
                cout << "    ✓ Requirement met!" << endl;
            } else {
                cout << "    ✗ Missing: Compliance Officer required" << endl;
            }
            
            // Question 4 - KYC System
            cout << "\nQ4: Do you have a KYC (Know Your Customer) system for customers? ";
            cin >> answer;
            if(answer == "yes" || answer == "Yes" || answer == "YES") {
                score = score + 1;
                cout << "    ✓ Requirement met!" << endl;
            } else {
                cout << "    ✗ Missing: KYC system required" << endl;
            }
            
            // Question 5 - SECP Registration
            cout << "\nQ5: Is your company registered with SECP (Securities Commission of Pakistan)? ";
            cin >> answer;
            if(answer == "yes" || answer == "Yes" || answer == "YES") {
                score = score + 1;
                cout << "    ✓ Requirement met!" << endl;
            } else {
                cout << "    ✗ Missing: SECP registration required" << endl;
            }
            
            // -------------------------------------------
            // STEP 4 - CALCULATE RESULT BASED ON SCORE
            // -------------------------------------------
            string result;     // Will store final result text
            string nextStep;   // Will store what to do next
            
            if(score == 5) {
                // All requirements met
                result   = "FULLY ELIGIBLE";
                nextStep = "You may apply for PVARA NOC at pvara.gov.pk";
            }
            else if(score >= 3) {
                // Some requirements met
                result   = "PARTIALLY ELIGIBLE";
                nextStep = "Fix missing requirements then reapply";
            }
            else {
                // Too many missing requirements
                result   = "NOT ELIGIBLE";
                nextStep = "You need to meet more requirements before applying";
            }
            
            // -------------------------------------------
            // STEP 5 - PRINT COMPLIANCE REPORT
            // -------------------------------------------
            cout << "\n\n=======================================" << endl;
            cout << "        PVARA COMPLIANCE REPORT        " << endl;
            cout << "=======================================" << endl;
            cout << "Company Name  : " << companyName    << endl;
            cout << "Business Type : " << businessType   << endl;
            cout << "Score         : " << score << " out of 5" << endl;
            cout << "---------------------------------------" << endl;
            cout << "STATUS        : " << result          << endl;
            cout << "---------------------------------------" << endl;
            cout << "NEXT STEP     : " << nextStep        << endl;
            cout << "=======================================" << endl;
            cout << "  Powered by PVARA Guard | Noman BSE  " << endl;
            cout << "=======================================" << endl;
            
        } // end of if choice == 1
        
    } // end of while loop
    
    return 0;
    
} // end of main
