/* compiler: 1.2/sp2p3 -O4,s */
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

void func_02115dec(Decimal *d, int digits) {
    u8 *b = d->sig.text;
    u8 *i = b + digits - 1;

    for (;;) {
        if (*i < 9) {
            *i += 1;
            break;
        }
        if (i == b) {
            *i = 1;
            d->exp += 1;
            break;
        }
        *i-- = 0;
    }
}
