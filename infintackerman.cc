#include <bits/stdc++.h>
#include <stdio.h>
#include <chrono>
#include "InfInt.h"
using namespace std;
InfInt ack(InfInt m,InfInt n)
{
	if (m == 0) return n + 1;
    else if(m == 1) return n + 2;
    else if(m == 2) return n * 2 + 3;
    else if (n == 0) return ack(m - 1, 1);
    else return ack(m - 1, ack(m,n - 1));
}

int main(int argc, char* argv[])
{
	InfInt m = atoi(argv[1]);
	InfInt n = atoi(argv[2]);
	auto begin = std::chrono::high_resolution_clock::now();
	InfInt ans = ack(m,n);
    auto end = std::chrono::high_resolution_clock::now();
    auto elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(end - begin);
	cout << "Ackerman(" << m << "," << n << ") = " << ans << endl;
    cout << "Total execution time: " << elapsed.count() << "ms" << endl;
	return 0;
}

//gcc -Wl,--stack,536870912 infintackerman.cc -lstdc++ -std=gnu++11 -o infintackerman.exe
//7777506072339445587895905719156733