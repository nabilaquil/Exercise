#include <iostream>
#include <iomanip>
#include <cstring>
#include <cctype>
using namespace std;

void Main_Menu();
string ValidateMenuOption();
void validateMarkTotal(double &marks, double &total);
double validateSubValue(int component);
void validateGrade(string grade);

void WeightedScoreCalculator(double &score);
double getComponentRatio(string prompt);
string getGrade(double score);
double getScore(string grade);
void GPAEstimator(double &GPA);
void finalExamScoreTarget(double &finalTargetScore, double score);
void dataSummaryGenerator (double score, double GPA, double finalTargetScore);

int main()
{
    double score = 0.0, finalTargetScore = 0.0, GPA = 0.0;

    while(true)
    {
        Main_Menu();
        option = ValidateMenuOption();

        switch (option){

            case "1":
                WeightedScoreCalculator(score);

            case "2":
                GPAEstimator(GPA);

            case "3":
                finalExamScoreTarget(finalTargetScore, score);

            case "4":
                DataSummary(score, GPA, finalTargetScore);

            case "5":
                cout << "Thank You for using our system! BYE." << endl;
                break;

            default :
                continue;
        }
    }
    
    return 0;
}

void Main_Menu()
{
    cout << "--------MYELEARN ASSISTANT SYSTEM--------" << endl << endl;

    cout << "1. Weighted Score Calculator\n" <<
            "2. GPA Estimator\n" <<
            "3. Final Exam Score Target Calculator\n" <<
            "4. Data Summary Generator\n" <<
            "5. Exit\n" <<
            "_________________________________________\n";
    cout <<"Please Pick One Option: ";

}

string ValidateMenuOption()
{
    string option = " ";

    cin >> option;

    while (option != "1" && option != "2" && option != "3" && option != "4" && option != "5")
    {
        cout << "[ERROR] Invalid option entered! Please enter an option within the range of 1-5." << endl << endl;
        Main_Menu();
        cin >> option;
    }

    return option;
}

void validateMarkTotal(double &marks, double &total)
{
    while (!(cin >> marks >> total) || marks < 0 || total <= 0 || (marks > total))
    {
        cin.clear();
        cin.ignore(1000, "\n");
        cout << "[ERROR] You have enter an invalid input.\n Please enter a value where marks is less than total: ";
        cin >> marks >> total;
    }
}

double validateSubValue(int component)
{
    double subValue;

    while (!(cin >> subValue))
    {
        cin.clear();
        cin.ignore(1000, "\n");
        if (component = 1) 
        {
            cout << "[ERROR] Please enter a valid input! At least one subject!\n" <<
            "Enter the number of subject taken this semestre: ";
        }
        else if (component = 2)
        {
            cout << "[ERROR] Please enter a valid input!\n" <<
            "Enter the Grade Point attained: ";
        }
        else if (component = 3)
        {
            cout << "[ERROR] Please enter a valid input!\n" <<
            "Enter the Credit Hour: ";
        }
        cin >> subValue
    }

    return subValue;
}

void validateGrade(string grade)
{
    while (grade != "A+" && grade != "A" && grade != "A-" && grade != "B+" && grade != "B" && grade != "B-" &&
           grade != "C+" && grade != "C" && grade != "C-" && grade != "D+" && grade != "D" && grade != "D-" && grade != "E")
    {
        cout << "[ERROR] Invalid grade, please enter a valid grade (A+ to E): ";
        cin >> grade;
    }
}




void WeightedScoreCalculator(double &score)
{
    double quizRatio = 0.0, assignmentRatio = 0.0, projectRatio = 0.0, score = 0.0;
    string grade;

    cout << "----Weighted Score Calculator----" << endl;
    quizRatio = getComponentRatio("Enter the Quiz Marks and Quiz Total Marks: ");
    assignmentRatio = getComponentRatio("Enter the Assignment Marks and Assignment Total Marks: ");
    projectRatio = getComponentRatio("Enter the Project Marks and Project Total Marks: ");

    score = ((quizRatio * 0.2) + (assignmentRatio * 0.2) + (projectRatio * 0.3))/70 * 100;
    grade = getGrade(score);

    cout << "The total score: " << score << endl;
    cout << "The Grade Achieved: " << grade << endl << endl;
    cout << "_______________________________________________________________________________________________________\n\n";

}

double getComponentRatio(string prompt)
{
    double total = 0.0, marks = 0.0;

    cout << prompt;
    validateMarkTotal(marks, total);

    return marks / total;
}

string getGrade(double score)
{
    if (score > 90)
        return "A+";
    else if (score > 79 && score < 90)
        return "A";
    else if (score > 74 && score < 80)
        return "A-";
    else if (score > 69 && score < 75)
        return "B+"
     else if (score > 64 && score < 70)
        return "B";
    else if (score > 59 && score < 65)
        return "B-";
    else if (score > 54 && score < 60)
        return "C+"
     else if (score > 49 && score < 55)
        return "C";
    else if (score > 44 && score < 50)
        return "C-";
    else if (score > 39 && score < 45)
        return "D+"
     else if (score > 34 && score < 40)
        return "D";
    else if (score > 29 && score < 35)
        return "D-";
   else 
        return "E";
}

double getScore(string grade)
{
    double score;

    if (grade == "A+")
        score = 90;
    else if (grade == "A")
        score = 80;
    else if (grade == "A-")
        score = 75;
    else if (grade == "B+")
        score = 70;
    else if (grade == "B")
        score = 65;
    else if (grade == "B-")
        score = 60;
    else if (grade == "C+")
        score = 55;
    else if (grade == "C")
        score = 50;
    else if (grade == "C-")
        score = 45;
    else if (grade == "D+")
        score = 40;
    else if (grade == "D")
        score = 35;
    else if (grade == "D-")
        score = 30;
    else 
        score = 29;

    return score;
}

void GPAEstimator(double &GPA)
{
    string subName;
    double GP, totalGP = 0.0, GPA = 0.0, totalCHtimesGP = 0.0, subNum, creditHour, totalCH = 0.0;

    cout << "Enter the number of subject taken this semestre: ";
    subNum = validateSubValue(1);

    for (int i = 0; i < subNum ; i++)
    {
        cout << "Enter the name of subject " << (i + 1) << ": ";
        cin >> subName;

        cout << endl << "Enter the Grade Point attained for " << subName << ": ";
        GP = validateSubValue(2);

        cout << endl << "Enter the Credit Hour for " << subName << ": ";
        creditHour = validateSubValue(3);
        totalCH += creditHour;

        totalCHtimesGP += (creditHour * GP);
    }
    
    GPA = (totalCHtimesGP / totalCH)
    cout << "The GPA for this semestre: " << GPA;
    cout << "_______________________________________________________________________________________________________\n\n";


void finalExamScoreTarget(double &finalTargetScore, double score)
{
    double finalTagerScore = 0.0, target;
    string grade;

    cout << "Enter your target grade: ";
    cin >> grade;
    validateGrade(grade);
    target = getScore(grade);
    finalTargetScore = target - (score * 0.7);

    cout << "The score you need to attain in your final exam to achieve your target grade is: " << finalTargetScore;
    cout << "_______________________________________________________________________________________________________\n\n";

}

void dataSummaryGenerator (double score, double GPA, double finalTargetScore)
{
    string grade = getGrade(score);

    cout << "===============================================" <<
            "                  DATA SUMMARY                 " <<
            "===============================================" << endl;
    
    cout << "1. Weighted Score \n" <<
            "The total score: " << score <<
            "\nThe Grade Achieved: " << grade << endl << endl;

    cout << "2. GPA Estimator \n" <<
            "The GPA for this semestre: " << GPA << endl << endl;

    cout << "3. The Final Exam Score Target \n" <<
            "The score you should attain in your final exam: " << finalTargetScore << "%" << endl << endl;

}