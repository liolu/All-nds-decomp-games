/* compiler: 2.0/sp2p2  */
/* func_02010ac0 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02010ac0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned char u8;
typedef long long s64;
typedef unsigned long long u64;
typedef struct Format {
    u8 justification;
    u8 sign;
    u8 hasPrecision;
    u8 alternate;
    u8 argument;
    u8 conversion;
    int width;
    int precision;
} Format;
char *func_0200f118(s64 number, char *end, Format format) {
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
        return ((void *) 0);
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
