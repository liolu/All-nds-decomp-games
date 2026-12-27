/* compiler: 2.0/sp1p5 */
#include "m2c.h"
typedef struct S {
    u8 unk_0;
    u8 unk_1;
    s16 len;
    u8 cnt;
    u8 digits[1];
} S;
void func_0214b158(S *s, u64 n) {
    u8 *a;
    u8 *b;
    s->unk_0 = 0;
    s->cnt   = 0;
    while (n != 0) {
        s->digits[s->cnt++] = n % 10;
        n /= 10;
    }
    a = s->digits;
    b = a + s->cnt - 1;
    while (a < b) {
        u8 t = *a;
        *a++ = *b;
        *b-- = t;
    }
    s->len = s->cnt - 1;
}
