import sys
import time

sys.setrecursionlimit(500000)

def main():
	m = sys.argv[1]
	n = sys.argv[2]
	a = A(m,n)
	print ('Ackerman('+str(m) + ',' + str(n) + ') = ' + str(a))

def A(m, n):
	m = int(m)
	n = int(n)
	if m == 0: return n + 1
	if n == 0: return A(m - 1, 1)
	return A(m - 1, A(m, n - 1))

if __name__ == "__main__":
	start_time = time.time()
	main()
	print("Total execution time: " + str(round((time.time() - start_time) * 1000)))

# python Ackerman.py 3 9