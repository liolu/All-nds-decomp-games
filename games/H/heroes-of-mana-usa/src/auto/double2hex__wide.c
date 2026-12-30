/* compiler: 2.0/base */
#include "msl_wprintf.h"

/* MSL double2hex__wide: the %a conversion */
u16 *double2hex__wide(double value, u16 *end, Format f) {
    Format expFormat;
    DecimalFormat form;
    Decimal dec;
    u32 exponent;
    char temp;
    u8 *nibbles;
    int i;
    double copy = value;
    int index;
    int j;
    char *bytes;
    u16 *cursor;
    u8 digit;
    if (f.precision > 509) {
        return 0;
    }
    form.style  = 0;
    form.digits = 32;
    __num2dec(&form, copy, &dec);
    if (fabs(value) == 0) {
        cursor = end - 6;
        wcscpy(cursor, data_02036090);
        return cursor;
    }
    if (dec.digits[0] == 'I') {
        if (dec.sign) {
            cursor = end - 5;
            if (f.conversion == 'A') {
                wcscpy(cursor, data_0203609c);
            } else {
                wcscpy(cursor, data_020360a8);
            }
        } else {
            cursor = end - 4;
            if (f.conversion == 'A') {
                wcscpy(cursor, data_020360b4);
            } else {
                wcscpy(cursor, data_020360bc);
            }
        }
        return cursor;
    }
    if (dec.digits[0] == 'N') {
        if (dec.sign) {
            cursor = end - 5;
            if (f.conversion == 'A') {
                wcscpy(cursor, data_020360c4);
            } else {
                wcscpy(cursor, data_020360d0);
            }
        } else {
            cursor = end - 4;
            if (f.conversion == 'A') {
                wcscpy(cursor, data_020360dc);
            } else {
                wcscpy(cursor, data_020360e4);
            }
        }
        return cursor;
    }
    expFormat.justify      = 1;
    expFormat.sign         = 1;
    expFormat.precisionSet = 0;
    expFormat.alternate    = 0;
    expFormat.length       = 0;
    expFormat.width        = 0;
    expFormat.precision    = 1;
    expFormat.conversion   = 'd';
    bytes                  = (char *) &value;
    for (j = 0; j < 4; j++) {
        temp         = bytes[j];
        bytes[j]     = bytes[7 - j];
        bytes[7 - j] = temp;
    }
    exponent = ((u8 *) &value)[0] << 25 | (u32) ((u8 *) &value)[1] << 17;
    exponent = exponent >> 21 & 0x7ff;
    cursor   = long2str__wide(exponent - 1023, end, expFormat);
    if (f.conversion == 'a') {
        *--cursor = 'p';
    } else {
        *--cursor = 'P';
    }
    nibbles = (u8 *) &value;
    index   = f.precision * 4 + 11;
    for (i = f.precision; i >= 1; i--) {
        if (index < 64) {
            digit = nibbles[index >> 3] >> (7 - (index & 7));
            if ((index & ~7) != ((index - 4) & ~7)) {
                digit |= (nibbles[(index >> 3) - 1] << 8) >> (7 - (index & 7));
            }
            digit &= 15;
            if (digit < 10) {
                digit += '0';
            } else if (f.conversion == 'a') {
                digit += 'a' - 10;
            } else {
                digit += 'A' - 10;
            }
        } else {
            digit = '0';
        }
        *--cursor = digit;
        index -= 4;
    }
    if (f.precision || f.alternate) {
        *--cursor = '.';
    }
    *--cursor = '1';
    if (f.conversion == 'a') {
        *--cursor = 'x';
    } else {
        *--cursor = 'X';
    }
    *--cursor = '0';
    if (dec.sign) {
        *--cursor = '-';
    } else if (f.sign == 1) {
        *--cursor = '+';
    } else if (f.sign == 2) {
        *--cursor = ' ';
    }
    return cursor;
}
