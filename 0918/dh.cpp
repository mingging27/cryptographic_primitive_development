#include <iostream>
#include <gmpxx.h>

using namespace std;

// mpz_class next_prime(mpz_class n);
// mpz_class invert(mpz_class d, mpz_class mod);
// mpz_class sizeinbase(mpz_class n, mpz_class base);
mpz_class powm(mpz_class base, mpz_class exp, mpz_class mod);
mpz_class urandomm(gmp_randstate_t state, const mpz_class n);
int cmp(mpz_class A, mpz_class B);

int main(void) {
    
}

// mpz_class next_prime(mpz_class n) {
//     mpz_class r;
//     mpz_nextprime(r.get_mpz_t(), n.get_mpz_t());
//     return r;
// }

// mpz_class sizeinbase(mpz_class n, mpz_class base) {
//     size_t r = mpz_sizeinbase( n.get_mpz_t(), base.get_ui());
//     return mpz_class(r);
// }

mpz_class urandomm(gmp_randstate_t state, const mpz_class n) {
    mpz_class r;
    gmp_randinit_mt(state);
    mpz_urandomm(r.get_mpz_t(), state, n.get_mpz_t());
    return r;
}

mpz_class powm(mpz_class base, mpz_class exp, mpz_class mod) {
    mpz_class r;
    mpz_powm(r.get_mpz_t(), base.get_mpz_t(), exp.get_mpz_t(), mod.get_mpz_t());
    return r;
}

int cmp(mpz_class A, mpz_class B) {
    return mpz_cmp(A.get_mpz_t(), B.get_mpz_t());
}