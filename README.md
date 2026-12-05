# CPP_ThreadCounter_PortfolioProject

Portfolio Project:      Part 1

For your Portfolio Project, you will demonstrate an understanding of the various concepts discussed in each module. 

For the first part of your Portfolio Project, you will create a C++ application that will exhibit concurrency concepts. 

Your application should create two threads that will act as counters. 

One thread should count up to 20. 

Once thread one reaches 20, then a second thread should be used to count down to 0.

For your created code, provide a detailed analysis of appropriate concepts that could impact your application.

----------------------------------------------------------------------------------------------------------------------------------------------

Specifically, address:

Performance issues with concurrency

Vulnerabilities exhibited with use of strings

Security of the data types exhibited.

-----------------------------------------------------------------------------------------------------------------------------------------------

Pseudocode:

BEGIN PROGRAM

FUNCTION  countUp

    DISPLAY  "Thread 1 Starting"
    
    FOR counter = 0 TO 20
    
      DISPLAY counter
      
    END FOR
    
    DISPLAY "Thread 1 Complete"
    
END FUNCTION

FUNCTION countDown

    DISPLAY "Thread 2 Starting"
    
    FOR counter = 20 DOWN TO 0
    
      DISPLAY counter
      
    END FOR
    
    DISPLAY "Thread 2 Complete"
    
END FUNCTION

MAIN

    DISPLAY "Creating Thread 1"
    
    CREATE thread1 USING countUP
    
    START thread1
    
    WAIT FOR thread1 TO FINISH
    
    Display "Thread 1 Finished"

    DISPLAY "Creating Thread 2"
    
    CREATE thread2 USING countDown
    
    START thred2
    
    WAIT FOR thread2 TO FINISH
    
    DISPLAY "Tread 2 Finished"

    DISPLAY "Program Complete"
    
END MAIN

END PROGRAM

---------------------------------------------------------------------------------------------------------------------------------------------

Analysis Outline for Written Portion:

1.) Performance issues with Concurrency

  Advantages: Multiple tasks can execute Independently, Better CPU utilization in larger applications, Improved Responsiveness
  
  Disadvantages: Thread creation overhead, Context switching overhead, Synchronization costs, Race conditions if data is shared improperly

  --> This project gains little performance benefit because:
  
      Thread 2 cannot start until Thread 1 finishes.
      
      Threads execute sequentially.
      
      Concurrency is demonstrated, but not used to improve speed.

2.) Vulnerabilities Exhibited w/ use of Strings

  Unsafe approach w/ Risks:
  
  --> char buffer[20];
  
      Risks: Buffer overflow, Invalid memory access, Memory corruption
      
  Safer Approach w/ Benefits:
  
  --> std::string message;
  
      Benefits: Automatic memory management, Dynamic resizing, Reduced overflow risk

  --> This project uses only output strings and accepts no user input, therefore:
  
      String-related vulnerabilities are minimal
      
      Use of std::string remains the safer implementation choice

3.) Security of the Data Types Exhibited

    Integers, Used for "int counter;"
    
  Advantages: Efficient, Easy to Maintain
  
  Potential Vulnerabilities: Integer overflow, Integer underflow, Unexpected arithmetic behavior

  --> Counter Values range is extreemely small for this project, therefore:
  
      No realistic overflow risk exists
      
      The int data type is appropriate
    
  
