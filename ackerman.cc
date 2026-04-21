#include <bits/stdc++.h>
#include <stdio.h>
#include <chrono>
using namespace std;
int ack(int m,int n)
{
	if (m == 0) return n+1;
	else if (n == 0) return ack(m-1, 1);
	else return ack(m-1, ack(m,n-1));
}

int main(int argc, char* argv[])
{
	int m = atoi(argv[1]);
	int n = atoi(argv[2]);
	auto begin = std::chrono::high_resolution_clock::now();
	int ans = ack(m,n);
    auto end = std::chrono::high_resolution_clock::now();
    auto elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(end - begin);
	cout << "Ackerman(" << m << "," << n << ") = " << ans << endl;
    cout << "Total execution time: " << elapsed.count() << "ms" << endl;
	return ans;
}

//gcc -Wl,--stack,536870912 ackerman.cc -lstdc++ -std=gnu++11 -o ackerman.exe