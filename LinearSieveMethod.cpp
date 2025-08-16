/*

线性筛法，模板

*/

#include <bits/stdc++.h>
using namespace std;
typedef long long ll; 

vector<int> getPrimes(int n){
	vector<int> primes;
	vector<bool> isprime(n+1,true);
	isprime[0]=isprime[1]=false;
	for(int i = 2; i <= n; i++){
		if(isprime[i]){
			primes.push_back(i);
		}
		for(int j = 0; j < primes.size() && i*primes[j] <= n; j++){
			isprime[i*primes[j]] = false;
			if(i%primes[j]==0){
				break;
			}
		}
	}
	return primes;
}

int main(){
	vector<int> primes = getPrimes(1000);
	for(int i = 0; i < primes.size(); i++){
		cout << primes[i] << ' ';
	}
	return 0;
}
