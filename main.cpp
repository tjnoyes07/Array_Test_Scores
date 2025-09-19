#include <iostream>
#include <array>

using namespace std;

const int len = 10;

int calculate_total(const array<int, len>& scores) 
{
    int total = 0;

    for (int score : scores) 
	{
        	total += score;
    	}

    return total;
}

int main() 
{
    array<int, len> scores = {0};

    cout << "The Test Score Program\n" << endl;
    cout << "Enter " << len << " scores or " << "Type -1 to exit\n" << endl;

    int score_count = 0;
    int score;

    while (score_count < len) 
	{
        cout << "Enter score #" << (score_count + 1) << ": ";
        cin >> score;

        if (score == -1) 
		{
            		break;
        	}

        scores[score_count] = score;
        score_count++;
    	}

    int total = calculate_total(scores);

    cout << "\nYou entered " << score_count << " scores." << endl;
    cout << "\nThe total of the scores is: " << total << endl;

    return 0;
}
