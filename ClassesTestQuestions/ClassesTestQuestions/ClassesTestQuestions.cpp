#include<iostream>
#include<string>

class Question
{
public:
	std::string questionText;
	std::string correctAnswer;
	std::string userAnswer; //Variables for each question that are needed.

	void askQuestion() //Asks the question and gets the user's answer.
	{
		std::cout << questionText << std::endl;
		std::cout << "Your answer: ";
		std::getline(std::cin, userAnswer);
	}

	void checkAnswer()
	{
		std::cout << "Your Answer was " << userAnswer << std::endl;
		if (userAnswer == correctAnswer) //Checks if the user's answer is correct.
		{
			std::cout << "Correct!" << std::endl;
		}
		else
		{
			std::cout << "Incorrect. The correct answer is: " << correctAnswer << std::endl;
		}
	}

	Question() {};
	Question(std::string text, std::string answer) //Constructor. Every class needs a function named after itself to create an object.
	{
		questionText = text;
		correctAnswer = answer;
	}
};

class TrueOrFalse : public Question
{
public:
	void askQuestion() //Asks the question and gets the user's answer.
	{
		std::cout << questionText << " (yarp/narp)" << std::endl;
		while (true)
		{
			std::cout << "Your answer: ";
			std::getline(std::cin, userAnswer);
			if (userAnswer == "yarp" || userAnswer == "narp")
			{
				break;
			}
			else
			{
				std::cout << "Please answer either yarp or narp." << std::endl;
			}
		}
	}
	TrueOrFalse(std::string x, std::string y)
	{
		questionText = x;
		correctAnswer = y;
	}
};


int main()
{
	Question q1("What is your teacher's name?", "Mr. Duggleby"); //Make a question using the constructor. The first part is the question, the second part is the answer.
	q1.askQuestion(); //Asks question 1.
	q1.checkAnswer(); //Checks question 1.
	TrueOrFalse q2("The sky is blue.", "yarp");
	q2.askQuestion();
	q2.checkAnswer();
}