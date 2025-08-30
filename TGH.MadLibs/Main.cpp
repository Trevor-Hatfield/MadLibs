// Trevor Hatfield
// Mad Lib application 
// Week 3 C++
// 08/29/2025

#include<iostream>
#include<conio.h>

using namespace std;

struct Entry {
	string type;
	string input;
};

int main()
{
	//Create character variable for y/n decision
	char fix;

	const int NUM_WORDS = 10;
	Entry entries[10] =
	{
		{"place", ""},
		{"verb", ""},
		{"adjective", ""},
		{"verb", ""},
		{"conjunction", ""},
		{"place", ""},
		{"conjunction", ""},
		{"adverb", ""},
		{"conjunction", ""},
		{"adjective", ""},
	};

	//Gather entries for the array
	for (int i = 0; i < NUM_WORDS; i++)
	{
		cout << (i + 1) << ". Enter a " << entries[i].type << ": ";
		cin >> entries[i].input;
	}

	//Get fix variable from the user to run through decision tree before outputting the text
	cout << "Do you want to fix any mistakes? (y/n): ";
	cin >> fix;

	while (fix == 'y')
	{
		// Create a new indexing variable. This must be changed if the array changes above
		int correctionNum;
		// Gather what number the user sees in the console. If a number within range then allow them to change input for the indexed value
		cout << "Which entry would you like to fix? (1-10): ";
		cin >> correctionNum;

		// Ensure index number is within range of the array.
		if (correctionNum > 0 && correctionNum < 11)
		{
			cout << (correctionNum) << ". Enter a " << entries[correctionNum - 1].type << ": ";
			cin >> entries[correctionNum - 1].input;
		}

		//Once finished with prior connection added fix variable to allow user to exit loop if they type anything but a y. 
		cout << "Do you want to fix any other mistakes? (y/n): ";
		cin >> fix;
	}
	if (fix != 'y')
	{
		cout << "Your Mad Lib: ";
		//Display the Mad Lib
		cout << "Once upon a time, a miner name Thabo worked in a big " << entries[0].input << ". Every day, he woke up early to " << entries[1].input << " for shiny diamonds deep in the ground. Thabo's helmet was " << entries[2].input <<
			", and his boots were covered in dirt. He used his pickaxe to " << entries[3].input << " through the tough rock, " << entries[4].input << " he never gave up. One day,Thabo found a diamond that sparkled so brightly it made the " << entries[5].input <<
			" look magical. He was excited " << entries[6].input << "a little nervous because it was the biggest diamond he had ever seen. Carefully, he placed the diamond in his bag " << entries[7].input <<
			" so it wouldn't get scratched. When Thabo returned to the surface, he shared the news with his team, " << entries[8].input << " everyone cheered. They knew their hard work had paid off, Thabo felt " << entries[9].input << " as he walked home";
	}

	(void)_getch();
	return 0;

}