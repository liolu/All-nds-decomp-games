/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u8 length;
    u8 text[36];
} decimal_sig;

typedef struct {
    s8 sign;
    s8 unk1;
    s16 exp;
    decimal_sig sig;
} decimal;

void __dorounddecup(decimal *d, int digits) {
    u8 *b = d->sig.text;
    u8 *i = b + digits - 1;
    while (1) {
        if (*i < 9) {
            (*i)++;
            break;
        }
        if (i == b) {
            *i = 1;
            d->exp++;
            break;
        }
        *i-- = 0;
    }
}
