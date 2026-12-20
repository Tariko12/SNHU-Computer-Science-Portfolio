CS-210: Corner Grocer

Project Overview

For this project, I developed a C++ program for a grocery store called Corner Grocer. The goal was to help the store keep track of how often different grocery items were purchased throughout the day. Instead of somebody having to manually count everything, the program reads the purchase records, calculates the frequencies, and allows users to search for specific items, view all purchase counts, or display a histogram. It also automatically creates a backup file called frequency.dat.

What did I do particularly well?

One thing I feel I did well was making sure the program actually worked instead of just assuming everything was correct because it compiled. I tested all four menu options, checked the purchase counts against the original data, and made sure the backup file was created successfully. I also tested an invalid menu selection to see how the program would respond. I wanted something that wasn’t just functional but also easy for somebody else to navigate.

Where could I enhance my code?

One improvement I would make is allowing users to search for items without worrying about capitalization. For example, searching for “broccoli” should return the same result as “Broccoli.” I would also improve the error messages so users understand exactly what went wrong if the program can’t locate a file. Those changes would make the program more user-friendly and reliable.

What was most challenging, and how did I overcome it?

One of my biggest challenges was getting the different parts of the program to work together and making sure it could properly access the grocery input file. I’ve also had my share of technical difficulties with programming environments throughout this course. Working in CLion on my MacBook made things much smoother compared to the lagging I experienced with the virtual environment. I worked through the issues by checking my code, reviewing the project configuration, and testing the program multiple times. I’ve learned that documentation, development tools, and knowing where to find reliable programming resources are important parts of solving problems.

What skills will transfer to future projects?

I gained more experience working with classes, loops, maps, file handling, and user input in C++. I also learned why testing different situations matters instead of only testing whether a program runs once. Those are skills I can carry into other programming courses and eventually into my career as a software engineer. Regardless of the programming language, understanding how to organize code, troubleshoot problems, and verify results is something I’ll continue using.

How did I make the program maintainable, readable, and adaptable?

I separated the program into multiple files instead of putting everything into one large block of code. The GroceryTracker.h file contains the class declarations, GroceryTracker.cpp handles the grocery tracking functions, and main.cpp controls the menu and user interaction. I also used descriptive function names and comments to explain what different sections were doing. This makes it easier to understand the program and make changes without having to rewrite everything.
