# Tools: 
I used Google AI to help draft the initial C++ structure for array_min_max.cpp and count_less.cpp, and generate fixed test arrays to verify loop behavior.
 
# One Decision: 
I changed the for condition to populate the array with negative values also. 
I chose to initialize largest and smallest to values[0] rather than 0 so the comparison works accurately even if all random values are positive 
or negative. I also switched from fixed test arrays back to rand() loops for the final submission to meet project requirements.

# Specific Check: 
Testing count_less.cpp with the fixed array {8, 10, 125, 17, 50, 5, 13, 138, 87, 90} and target = 50 produced a count of 5, 
Confirming that < correctly excludes 50 itself.

# Learning: 
I can now write for loops to traverse zero-indexed arrays safely. 

