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

/* z = x - y, with x >= y. */
void func_0201aa6c(Decimal *z, const Decimal *x, const Decimal *y) {
    int roundDown;
    const u8 *jb;
    int length;
    int used;
    u8 *ib;
    u8 *i;
    const u8 *end;
    const u8 *j;
    int shift;
    const u8 *jn;

    *z = *x;
    if (y->text[0] == 0) {
        return;
    }
    length = z->length;
    if (length < y->length) {
        length = y->length;
    }
    shift = z->exponent - y->exponent;
    length += shift;
    if (length > 32) {
        length = 32;
    }
    while (z->length < length) {
        z->text[z->length++] = 0;
    }
    ib = z->text;
    i  = ib + length;
    if (y->length + shift < length) {
        i = ib + (y->length + shift);
    }
    jb = y->text;
    j  = jb + (i - ib - shift);
    jn = j;
    while (i > ib && j > jb) {
        i--;
        j--;
        if (*i < *j) {
            u8 *k = i - 1;
            while (*k == 0) {
                k--;
            }
            while (k != i) {
                --*k;
                *++k += 10;
            }
        }
        *i -= *j;
    }
    {
        used = jn - jb;

        if (used < y->length) {
            roundDown = 0;

            if (*jn < 5) {
                roundDown = 1;
            } else if (*jn == 5) {
                end = y->text + y->length;
                jn++;
                while (jn < end) {
                    if (*jn != 0) {
                        goto done;
                    }
                    jn++;
                }
                i = ib + used + shift - 1;
                if (*i & 1) {
                    roundDown = 1;
                }
            }
            if (roundDown) {
                if (*i < 1) {
                    u8 *k = i - 1;
                    while (*k == 0) {
                        k--;
                    }
                    while (k != i) {
                        --*k;
                        *++k += 10;
                    }
                }
                *i -= 1;
            }
        }
    }
done:
    for (i = ib; *i == 0; i++) {
    }
    if (i > ib) {
        u8 *last;
        u8 skipped = i - ib;

        z->exponent -= skipped;
        last = ib + z->length;
        for (; i < last; i++, ib++) {
            *ib = *i;
        }
        z->length -= skipped;
    }
    ib = z->text;
    for (i = ib + z->length; i > ib;) {
        i--;
        if (*i != 0) {
            break;
        }
    }
    z->length = i - ib + 1;
}
