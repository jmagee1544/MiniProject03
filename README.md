Mini Project 03- CO Pilot powered Image Denoising

Overview: 
This program denoises a grayscale image (represented by 2-d arrays)applied a 3x3 m3an filter to reduce noise to then create a output file depending on the change selected by the user. 

The image is stored as 'vector<vector<int>> 


How to build: 

From the project directory: COMP

g++ src/main.cpp -o denoise

Running: 
./ denoise "intput.txt" :output.txt" mean

Example: 

./denoise test/test_small.txt output.txt mean

Input file format:

First line: 

rows cols

Next lines: 

rows line of cols interfers (o-255) 

Examples: 

3 3
10 10 10
10 200 10
10 10 10 



***Copilot Usage*** 
Copilot created the arrays used
generated the clamp helper function
corect file formatting and output help
code editing and debuging



