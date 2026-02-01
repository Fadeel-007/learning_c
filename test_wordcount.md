**How to Test the Word Count Program**
Test Cases to Uncover Bugs:

-Empty input

No input at all (just EOF)
Expected: 0 words, 0 lines, 0 characters


-Single word

Input: hello
Tests basic word counting


-Multiple spaces between words

Input: hello    world
Tests if multiple blanks are handled correctly


-Leading spaces

Input:    hello world
Tests if spaces before first word are handled


-Trailing spaces

Input: hello world   
Tests if spaces after last word are handled


-Tabs and newlines

Input: hello\tworld\n
Tests all types of whitespace


-Multiple consecutive newlines

Input: hello\n\n\nworld
Tests blank lines


-Only whitespace

Input:   \t\n  
Expected: 0 words


-Single character

Input: a
Edge case for minimal input


-No newline at end

Input: hello world (without pressing Enter)
Tests if last line is counted


-Mixed whitespace

Input: \thello \n world\t\n
Combination of different whitespace types
