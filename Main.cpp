
#include <iostream>
#include <thread>

//Count up function to be executed by thread 1.

void countUp() {

	std::cout << "\nThread 1 Starting...\n" << std::endl;

	//For loop for count up to execute 21 times from 0 to 20 inclusive.
	for (int counter = 0; counter <= 20; counter++) {
		std::cout << "\nThread 1 Count: " << counter << std::endl;
	}

	std::cout << "\nThread 1 Complete.\n" << std::endl;
}

/*
Count down function to be executed by thread 2. 
Separate function so that each thread has a clearly defined job.
Reasoning - Keeping responsibilities seperate improves readability and maintainability of the code.
*/

void countDown() {

	std::cout << "\nThread 2 Starting...\n" << std::endl;

	//For loop for count down to execute 21 times from 20 to 0 inclusive.
	for (int counter = 20; counter >= 0; counter--) {
		std::cout << "\nThread 2 Count: " << counter << std::endl;
	}

	std::cout << "\nThread 2 Complete. \n" << std::endl;
}

int main() {

	std::cout << "--------------------------------" << std::endl;
	std::cout << "Concurrency Counter Program" << std::endl;
	std::cout << "--------------------------------" << std::endl;

	//Create thread #1
	std::thread thread1(countUp);

	//Join thread #1 to the main thread to ensure that it completes before the main thread continues.
	thread1.join();

	std::cout << "\nMain Thread: Thread 1 has finished.\n" << std::endl;

	//Creat thread #2
	std::thread thread2(countDown);

	//Join thread #2, wait for completion before ending the program. Join() guarantees completion.
	thread2.join();

	std::cout << "\nMain Thread: Thread 2 has finished." << std::endl;
	std::cout << "\nProgram Complete. Exiting..." << std::endl;

	return 0;
}