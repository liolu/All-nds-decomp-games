/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Decimal {
    char sign;    // 0x00
    char unk_01;  // 0x01
    s16 exponent; // 0x02
    u8 length;    // 0x04
    char text[32];  // 0x05
    u8 unk_25;    // 0x25
} Decimal;

/* Rounds the text form of a decimal to a number of digits. */
void func_02011298(Decimal *decimal, int digits) {
    int carry;
    char *p;
    char *q;
    s8 c;

    if (digits < 0) {
    zero:
        decimal->exponent = 0;
        decimal->length   = 1;
        *decimal->text    = '0';
        return;
    }
    if (digits >= decimal->length) {
        return;
    }
    q = decimal->text;
    p = q + digits + 1;
    c = *--p - '0';
    if (c == 5) {
        q = q + decimal->length;
        while (--q > p && *q == '0') {
        }
        carry = (q == p) ? p[-1] & 1 : 1;
    } else {
        carry = (c > 5);
    }
    while (digits != 0) {
        c = *--p - '0' + carry;
        if ((carry = (c > 9)) != 0 || c == 0) {
            digits--;
        } else {
            *p = c + '0';
            break;
        }
    }
    if (carry != 0) {
        decimal->exponent++;
        decimal->length = 1;
        *decimal->text  = '1';
        return;
    } else if (digits == 0) {
        goto zero;
    }
    decimal->length = digits;
}
