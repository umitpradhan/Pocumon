#pragma once
using namespace std;

class Utility{
    public: 
        // Function to clear the console
        static void clearConsole(); 
        // Platform-specific clear console command
        
        // Function to wait for user to press Enter
        static void waitForEnter();
        // Wait for Enter key
        
        static void clearInputBuffer(); 
            //Cleans out any leftover characters in the buffer
        
};