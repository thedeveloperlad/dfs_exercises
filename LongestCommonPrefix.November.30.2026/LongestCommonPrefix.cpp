#define _CRT_SECURE_NO_DEPRECATE
#include <iostream>

using namespace std;

/*
	14. Longest Common Prefix

	Write a function to find the longest common prefix string amongst an array of strings.

	If there is no common prefix, return an empty string "".

	Example 1:

	Input: strs = ["flower","flow","flight"]
	Output: "fl"
	Example 2:

	Input: strs = ["dog","racecar","car"]
	Output: ""
	
	Explanation: There is no common prefix among the input strings.
 

	Constraints:

	1 <= strs.length <= 200
	0 <= strs[i].length <= 200
	strs[i] consists of only lowercase English letters if it is non-empty.

	00 01 02 {-1,-1}, {-1,0}, {-1, 1}
	10 11 12 {0,-1}, {0,0}, {0,1}
	20 21 22 {1,-1}, {1,0}, {1,1}

*/
#define N_MAX 3
#define M_MAX 4
#define L_MAX 15
#define MAX_WORDS 1012

int M = 0; // row
int N = 0; // col
int minPath = INT_MAX;
std::string words[MAX_WORDS];
std::string longestWord;
int longestWordCounter = 0;

// vector<string>& strs;

struct LongestCommonPrefix
{
	std::string word;
	int cnt;
	
	LongestCommonPrefix(std::string w, int cn) :
		word(w),
		cnt(cn) {
	}
};

bool isSafe(int row, int col)
{
	if (row >= 0 && row < M && col >= 0 && col < N)
		return true;
	return false;
}

void dfsLongestCommonPrefix(LongestCommonPrefix& state, int row)
{
	if (row == state.word.length())
	{
		if (state.cnt > longestWordCounter)
		{
			longestWordCounter = state.cnt;
		}
		return;
	} 
	else if (state.word[row] == words[0].at(row))
	{
		// LongestCommonPrefix newState();
	}
}

void mainLongestCommonPrefix(string word)
{
	LongestCommonPrefix firstState(word, 0);
	dfsLongestCommonPrefix(firstState, 0);
}

int main()
{
	int T = 0;
	freopen("input.txt", "r", stdin);
	cin >> T;

	for (int test_cases = 0; test_cases < T; ++test_cases)
	{
		//cin >> WORD_LENGTH; // word.length
		cin >> M; //row

		for (int row = 0; row < M; ++row)
		{
			cin >> words[row];
		}

		// cout << words[0].at(0);
		// cout << words[0].at(1);
		// cout << words[1].at(0);
		// cout << words[2].at(3);

		words[0].length();

		// start DFS
		for (int row=0; row < M; ++row)
		{
			mainLongestCommonPrefix(words[row]);
		}

		cout << "#" << test_cases << " " << longestWordCounter << '\n';
		longestWordCounter = 0;
		int breaks = 0;
	}

	return 0;
}