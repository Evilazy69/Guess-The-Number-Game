#include <iostream>
#include <vector>
#include <limits>
#include <climits>
#include <ctime>
#include <algorithm>

using namespace std;

int main(){
	
	srand(time(NULL));
	
	vector<short> triedlist;
	unsigned short tries;
	unsigned short tried = 0;
	short limit;
	short guess;
	
	while (true){
		cout << "Enter the number of tries:\n";
		cin >> tries;
		if (!(cin)){
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "\nInvalid Input or chosen number is too big\n";
			continue;
		}
		else{
			break;
		}
	}
	while (true){
		cout << "Enter the maximum number that can be guessed:\n";
		cin >> limit;
		if (!(cin)){
			cin.clear();
			cin.ignore(numeric_limits<streamsize>::max(), '\n');
			cout << "\nInvalid Input or chosen number is too big\n";
			continue;
		}
		else{
			break;
		}
	}
	cout << "\nNumber of tries: " << tries << '\n';
	cout << "Maximum guessable number: " << limit << "\n\n";
 
	short r = rand() % limit + 1;
	
	cout << "Guess the number that hides between 1 and " << limit << " !\n";
	
	do{
		do{
			cin >> guess;
			
			auto iterator = find(triedlist.begin(), triedlist.end(), guess);
			
			if (!(cin)){
				cin.clear();
				cin.ignore(numeric_limits<streamsize>::max(), '\n');
				cout << "Invalid Input\n";
				continue;
			}
			else if (guess < 1 || guess > limit){
				cout << "The guess is beyond defined limits\n";
				continue;
			}
			else if (iterator != triedlist.end()){
				cout << "You have already tried number " << guess << " before\n";
				continue;
			}
			else
			{
				break;
			}
		}while(true);
		
		if (guess != r){
			tries--;
			tried++;
			
			if (tries == 0){
				cout << "You ran out of tries!\n";
				return 0;
			}
			triedlist.push_back(guess);
			cout << "\nYou've got " << tries << " tries left.\n";
			
			cout << "Tried previously: { ";
			for (unsigned int i = 0; i < triedlist.size(); i++){
				cout << triedlist.at(i) << ' ';
			}
			cout << "}\n";
		}
		else{
			cout << "\n!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n\n";
			
			cout << "Congrats! You guessed right! The number was indeed " << r << "\n\n";
			
			cout << "You guessed in " << tried << " tries\n\n";
			
			cout << "!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n\n\n";
		}
	}while (guess != r);
	
	
	cout << "Press return to terminate the program...\n";
	cin.get();
	return 0;
}

/* 

-	This is the first time I started using the format

int(){
	...
}

instead of 

int()
{
	...
}

-	To me the second option is more readable,
	but I also know that most of the programmers use the first options,
	because it allows to save one line each time

*/
