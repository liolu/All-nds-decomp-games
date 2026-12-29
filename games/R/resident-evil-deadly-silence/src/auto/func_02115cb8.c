/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Decimal {
    u8 sgn;
    u8 pad;
    s16 exp;
    struct {
        u8 length;
        u8 text[32];
        u8 pad;
    } sig;
} Decimal;

void func_02115cb8(Decimal *d, u64 v) {
    u8 *i;
    u8 *j;
    u8 t;

    d->sgn = 0;
    d->sig.length = 0;
    for (; v != 0; v /= 10) {
        d->sig.text[d->sig.length++] = v % 10;
    }
    i = d->sig.text;
    j = d->sig.text + d->sig.length;
    for (--j; i < j; ++i, --j) {
        t = *i;
        *i = *j;
        *j = t;
    }
    d->exp = d->sig.length - 1;
}
