// Code-1 (Modulo Method)
int count(int n){
    int cnt =. 0;
    while(n>0) {
        int lastDigit = n % 10;
        cnt = cnt + 1;
        n = n / 10;
    }
    return cnt;
}

//Code-2
int countDigits(int n){
	int cnt = 0;
	while(n > 0) {
		cnt = cnt + 1;
		n = n / 10;
	}
	return cnt;
}

//Code-3 (Logarithmic Method)
int countDigits(int n) {
    int cnt = (int)(log10(n) + 1);
    return cnt;
}

// Time Complexity : O(log-base-10(N))

// When we are dividing by 5, Time Complexity : O(log-base-5(N))
// When we are dividing by 2, Time Complexity : O(log-base-2(N))