/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Decimal {
    s8 sign;       // 0x00
    s8 unk_01;     // 0x01
    s16 exponent;  // 0x02
    u8 length;     // 0x04
    u8 digits[36]; // 0x05
} Decimal;

/* Returns 1 when both decimal numbers are equal. */
int func_0201a8ac(const Decimal *x, const Decimal *y) {
    if (x->digits[0] == 0) {
        return y->digits[0] == 0;
    }
    if (y->digits[0] == 0) {
        return x->digits[0] == 0;
    }
    if (x->exponent == y->exponent) {
        int i;
        int length = x->length;
        if (length > y->length) {
            length = y->length;
        }
        for (i = 0; i < length; i++) {
            if (x->digits[i] != y->digits[i]) {
                return 0;
            }
        }
        if (length == x->length) {
            x = y;
        }
        for (; i < x->length; i++) {
            if (x->digits[i] != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
