/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Format {
    u8 justification;    // 0x0
    u8 sign;             // 0x1
    u8 hasPrecision;     // 0x2
    u8 alternate;        // 0x3
    u8 argument;         // 0x4
    u8 conversion;       // 0x5
    int width;           // 0x8
    int precision;       // 0xC
} Format;

/* Writes a 64-bit number backwards, ending at end. */
char *func_02010ac0(s64 number, char *end, Format format) {
    u64 value;
    u64 base;
    char *p;
    int n;
    int digits;
    int minus = 0;

    value  = number;
    p      = end;
    *--p   = 0;
    digits = 0;
    if (value == 0 && format.precision == 0 && !(format.alternate && format.conversion == 'o')) {
        return p;
    }
    switch (format.conversion) {
        case 'd':
        case 'i':
            base = 10;
            if ((s64) value < 0) {
                if (value != 0x8000000000000000ULL) {
                    value = -value;
                }
                minus = 1;
            }
            break;
        case 'o':
            base        = 8;
            format.sign = 0;
            break;
        case 'u':
            base        = 10;
            format.sign = 0;
            break;
        case 'x':
        case 'X':
            base        = 16;
            format.sign = 0;
            break;
    }
    do {
        n = value % base;
        value /= base;
        if (n < 10) {
            n += '0';
        } else {
            n -= 10;
            if (format.conversion == 'x') {
                n += 'a';
            } else {
                n += 'A';
            }
        }
        *--p = n;
        digits++;
    } while (value != 0);
    if (base == 8 && format.alternate && *p != '0') {
        *--p = '0';
        digits++;
    }
    if (format.justification == 2) {
        format.precision = format.width;
        if (minus || format.sign) {
            format.precision--;
        }
        if (base == 16 && format.alternate) {
            format.precision -= 2;
        }
    }
    if (end - p + format.precision > 509) {
        return NULL;
    }
    while (digits < format.precision) {
        *--p = '0';
        digits++;
    }
    if (base == 16 && format.alternate) {
        *--p = format.conversion;
        *--p = '0';
    }
    if (minus) {
        *--p = '-';
    } else if (format.sign == 1) {
        *--p = '+';
    } else if (format.sign == 2) {
        *--p = ' ';
    }
    return p;
}
