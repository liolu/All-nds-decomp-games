/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Decimal {
    char sign;    // 0x00
    char unk_01;  // 0x01
    s16 exponent; // 0x02
    u8 length;    // 0x04
    u8 text[32];  // 0x05
    u8 unk_25;    // 0x25
} Decimal;

void func_0201a1ac(Decimal *decimal, int digits); /* adds one to the last digit */

/* result = x * y. */
void func_0201a308(Decimal *result, const Decimal *x, const Decimal *y) {
    u32 sum = 0;
    u8 mantissa[64];
    int i   = x->length + y->length - 1;
    u8 *ip  = mantissa + i + 1;
    u8 *end = ip;

    result->sign = 0;
    for (; i > 0; i--) {
        int k;
        int j;
        int l;
        int t;
        const u8 *jp;
        const u8 *kp;

        k = y->length - 1;
        j = i - k - 1;
        if (j < 0) {
            j = 0;
            k = i - 1;
        }
        jp = x->text + j;
        kp = y->text + k;
        l  = k + 1;
        t  = x->length - j;
        if (l > t) {
            l = t;
        }
        for (; l > 0; l--, jp++, kp--) {
            sum += *jp * *kp;
        }
        *--ip = sum % 10;
        sum /= 10;
    }
    result->exponent = x->exponent + y->exponent;
    if (sum != 0) {
        *--ip = sum;
        result->exponent++;
    }
    for (i = 0; i < 32 && ip < end; i++, ip++) {
        result->text[i] = *ip;
    }
    result->length = i;
    if (ip < end && *ip >= 5) {
        if (*ip == 5) {
            u8 *jp = ip + 1;
            for (; jp < end; jp++) {
                if (*jp != 0) {
                    goto round;
                }
            }
            if ((ip[-1] & 1) == 0) {
                return;
            }
        }
    round:
        func_0201a1ac(result, result->length);
    }
}
