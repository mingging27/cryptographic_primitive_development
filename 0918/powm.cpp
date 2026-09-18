#include <iostream>
#include <vector>

using namespace std;

int powm(int base, int exp, int mod);
bool is_primitive(int base, int mod);
vector<int> primitive_roots(int mod);

int main(void) {
    int base = 3;
    int exp = 100;
    int mod = 5;

    vector<int> roots = primitive_roots(mod);

    cout << "base: " << base << "\nexp: " << exp << "\nmod: " << mod << endl;
    cout << "result: " << powm(base, exp, mod) << endl;
    cout << "primitive roots: ";
    for (int root : roots) {
        cout << root << " ";
    }
    cout << endl;
}

int powm(int base, int exp, int mod) {
    int result = 1;
    for (int i = 1; i <= exp; i++) {
        result = (result * base) % mod;
    }
    return result;
}

bool is_primitive(int base, int mod) {
    // g^p = g (mod p)

    int i = 2;
    int r = (base * base) % mod; // i = 2 시점의 나머지 값

    // 자기 자신(base % mod)으로 돌아오거나 mod 횟수를 넘을 때까지 반복
    while (r != (base % mod) && i < mod) {
        r = (r * base) % mod;
        i++;
    }

    // 처음으로 자기 자신이 되었을 때의 거듭제곱 횟수가 정확히 mod(p)여야 원시근
    return i == mod;
}

vector<int> primitive_roots(int mod) {
    vector<int> roots;

    for (int i = 2; i < mod ; i++) {    // 0과 1은 원시근이 될 수 없음
        if (is_primitive(i, mod)) {
            roots.push_back(i);
        }
    }

    return roots;
}
