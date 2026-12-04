#include<bits/stdc++.h>
using namespace std;
const int mx = 1e6 + 123;
#define endl '\n';
#define BOOST ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define ll long long int
#define MOD 1000000007
#define forn(i, n) for (int i = 0; i < int(n); i++)
bool isPrime (ll n ) { 
    if (n <= 1) return false;
    ll sqrtn = sqrt(n); 
    for (ll i = 2; i <= sqrtn; i++) { 
        if (n % i == 0) return false;
    } 
    return true;
}

int GCD(int x, int y) {
    if(x == 0) {
        return y;
    }
    return GCD(y % x, x);
}

ll lcm(ll a, ll b) {
    return (a * b) / GCD(a, b);
}

bool isPalindrome(int number) {
    int original = number;
    int reversed = 0;
    while (number > 0) {
        int digit = number % 10;
        reversed = reversed * 10 + digit;
        number /= 10;
    }
    return original == reversed;
}

const int sz = 3125;
bool prime[sz];
void sieve() {
    memset(prime, true, sizeof(prime));
    prime[0] = prime[1] = false;
    for (int i = 2; i * i < sz; i++) {
        if (prime[i]) {
            for (int j = i * i; j < sz; j += i) {
                prime[j] = false;
            }
        }
    }
}

int main() {
    BOOST
    // Add your main code here
    static const string words[3] = {"Alpha", "Bravo", "Charlie"};

    int num;
    string s;
    cin >> num >> s;

   /* for (char c : s) {
        char lower = tolower((unsigned char)c);
        if (lower >= 'a' && lower <= 'c') {
            cout << words[lower - 'a'] << " ";
        }
    }
    cout << '\n';*/

    for (char c : s) {
        if (c == 'A') cout << "Alpha ";
        else if (c == 'B') cout << "Bravo ";
        else cout << "Charlie ";
    }
    cout << '\n';

    return 0;
}