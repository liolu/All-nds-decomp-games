/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct PrintFormat {
    u8 justification;
    u8 sign;
    u8 precisionSpecified;
    u8 alternate;
    u8 argument;
    u8 conversion;
    s32 fieldWidth;
    s32 precision;
} PrintFormat;

char *func_02111918(s64 num, char *buff, PrintFormat format) {
    u64 value;
    u64 base;
    u8 *p;
    s32 n;
    s32 digits;
    s32 minus = 0;

    value = num;
    p = (u8 *) buff;
    *--p = 0;
    digits = 0;
    if (num == 0 && format.precision == 0 && !(format.alternate && format.conversion == 'o')) {
        return (char *) p;
    }
    switch (format.conversion) {
    case 'd':
    case 'i':
        base = 10;
        if (num < 0) {
            value = -value;
            minus = 1;
        }
        break;
    case 'o':
        base = 8;
        format.sign = 0;
        break;
    case 'u':
        base = 10;
        format.sign = 0;
        break;
    case 'x':
    case 'X':
        base = 16;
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
        ++digits;
    } while (value != 0);
    if (base == 8 && format.alternate && *p != '0') {
        *--p = '0';
        ++digits;
    }
    if (format.justification == 2) {
        format.precision = format.fieldWidth;
        if (minus || format.sign) {
            --format.precision;
        }
        if (base == 16 && format.alternate) {
            format.precision -= 2;
        }
    }
    if ((u8 *) buff - p + format.precision > 509) {
        return 0;
    }
    while (digits < format.precision) {
        *--p = '0';
        ++digits;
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
    return (char *) p;
}
