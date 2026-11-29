#include <stdio.h>

// half this syntax is nothing new coming from Java & TypeScript

int main(void) {
    printf("Hello, World!\n");
    printf("Hello, World!\n");

    char cert = 'p';
    float r = -23.2f;
    r++;

    // format specifier (lol Java)
    printf("Lmao my favourite float is %f oh and the int is %i \n", r, 3);
    printf("%c\n", cert);

    cert = '\a';

    printf("Cert changed to %d\n", cert);

    int l = 902;
    r = 203L + (float)l * 3.2f;

    printf("hmmmmmmmmmmmmmm new r %f\n", r);

    long t = 2L;
    long long even_longer_t = 38928434239843L + t * l;

    // i found lli by pure accident
    // by virtue of the fact that a long is a  "long integer"
    // so a long-long would be... a long long integer
    // crazy lmao.
    printf("%lli\n", even_longer_t);

    double z = 238.94203;

    // i guess a double would be a long float
    printf("%lf\n", z);
    // these sons of bitches

    // trunctes .94203? to make 238 a long?
    even_longer_t = ((long)z);

    printf("looong %lli\n", even_longer_t);

    // difference??
    int l_as_char1 = (unsigned char)cert;
    int l_as_char2 = cert;

    printf("%i and %i\n", l_as_char1, l_as_char2);

    size_t g = 10;


    double* z_p = &z;
    /*
    // pointer arithmatic!!!!!!!!!!!!
    // i definitely own the memory address at 22E5 doubles away
    // from z_p
    *(z_p + (int)22E5) = 103203.4;
    */

    // yeah because sizeof just takes types as input
    // totally normal. thank you architecture
    // for making me uncertain.
    // allegedly not a function. What the fuck. but it's function shaped?
    printf(" zu jumpscare %zu\n. Anyways the size of long long is %zu", g, sizeof(long long));

    return 0;
}
