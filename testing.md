 Testing – Mini Project #03

How to Compile:

From the main project folder:


g++ src/main.cpp -o denoise

How I Tested the Program:

I created three test files inside the "tests" folder to check different behaviors of the filter.

---
Test 1 – Small Matrix

Command:

./denoise tests/test1_small.txt output1.txt mean


Purpose:
I used a small 3×3 matrix so I could manually calculate the average of the center pixel to make sure the program was running correcty 

Expected:
Only the center pixel changes. The border pixels stay the same.

---

Test 2 – Noise Test

Command:

./denoise tests/test2_noise.txt output2.txt mean

Purpose:
This test includes extreme values (0 and 255) to simulate salt-and-pepper noise.

Expected:
The noisy pixels should move closer to the average of their neighbors.

---

Test 3 – Border Behavior

Command:
./denoise tests/test3_border.txt output3.txt mean


Purpose:
This checks that border pixels are not modified.

Expected:
All border values remain unchanged, and only interior pixels are filtered.




