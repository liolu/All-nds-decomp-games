/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef int (*ReadProc)(void *stream, int c, int action);

extern const u16 data_02093b9c[]; /* character classes */
extern const u8 data_02093b1c[];  /* upper case letters */

static inline int IsClass(int c, int mask) {
    if (c < 0 || c >= 0x80) {
        return 0;
    }
    return data_02093b9c[c] & mask;
}

static inline int ToUpper(int c) {
    return c < 0 || c >= 0x80 ? c : data_02093b1c[c];
}

/* Reads an unsigned number. States: 1 = blanks and sign, 2 = first zero, 4 = x, 8 = first digit, 0x10 = digits,
 * 0x20 = end, 0x40 = failure. */
u64 func_0201521c(int base, int maxWidth, ReadProc read, void *stream, int *scanned, int *negative, int *overflow) {
    int spaces;
    int c;
    u64 value;
    int state;
    int count;
    u64 valueMax;

    *overflow = spaces = count = 0;
    state                      = 1;
    *negative = valueMax = value = 0;
    if (base < 0 || base == 1 || base > 36 || maxWidth < 1) {
        state = 0x40;
    } else {
        count++;
        c = read(stream, 0, 0);
    }
    if (base != 0) {
        valueMax = 0xFFFFFFFFFFFFFFFFULL / base;
    }
    while (count <= maxWidth && c != -1 && !(state & 0x60)) {
        switch (state) {
            case 1:
                if (IsClass(c, 0x100)) {
                    c = read(stream, 0, 0);
                    spaces++;
                    break;
                }
                if (c == '+') {
                    count++;
                    c = read(stream, 0, 0);
                } else if (c == '-') {
                    count++;
                    c         = read(stream, 0, 0);
                    *negative = 1;
                }
                state = 2;
                break;
            case 2:
                if ((base == 0 || base == 16) && c == '0') {
                    state = 4;
                    count++;
                    c = read(stream, 0, 0);
                    break;
                }
                state = 8;
                break;
            case 4:
                if (c == 'X' || c == 'x') {
                    base  = 16;
                    state = 8;
                    count++;
                    c = read(stream, 0, 0);
                    break;
                }
                if (base == 0) {
                    base = 8;
                }
                state = 0x10;
                break;
            case 8:
            case 0x10:
                if (base == 0) {
                    base = 10;
                }
                if (valueMax == 0) {
                    valueMax = 0xFFFFFFFFFFFFFFFFULL / base;
                }
                if (IsClass(c, 8)) {
                    c -= '0';
                    if (c >= base) {
                        if (state == 0x10) {
                            state = 0x20;
                        } else {
                            state = 0x40;
                        }
                        c += '0';
                        break;
                    }
                } else {
                    if (!IsClass(c, 1) || ToUpper(c) - 'A' + 10 >= base) {
                        if (state == 0x10) {
                            state = 0x20;
                        } else {
                            state = 0x40;
                        }
                        break;
                    }
                    c = ToUpper(c) - 'A' + 10;
                }
                if (value > valueMax) {
                    *overflow = 1;
                }
                value *= base;
                if (c > 0xFFFFFFFFFFFFFFFFULL - value) {
                    *overflow = 1;
                }
                value += c;
                state = 0x10;
                count++;
                c = read(stream, 0, 0);
                break;
        }
    }
    if (!(state & 0x34)) {
        value    = 0;
        *scanned = 0;
    } else {
        *scanned = count - 1 + spaces;
    }
    read(stream, c, 1);
    return value;
}
