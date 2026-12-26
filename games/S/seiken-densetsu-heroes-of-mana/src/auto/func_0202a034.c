/* compiler: 2.0/base */
#include "msl_wprintf.h"

/* MSL double2hex__wide: the %a conversion */
u16 *func_0202a034(double value, u16 *end, Format f) {
    Format ef;
    DecimalFormat form;
    Decimal dec;
    u32 exponent;
    char temp;
    u8 *hb;
    int i;
    double v = value;
    int index;
    int j;
    char *bytes;
    u16 *p;
    u8 digit;
    if (f.precision > 509) {
        return 0;
    }
    form.style  = 0;
    form.digits = 32;
    func_0202d968(&form, v, &dec);
    if (func_0202c724(value) == 0) {
        p = end - 6;
        func_0202b520(p, data_02037f18);
        return p;
    }
    if (dec.digits[0] == 'I') {
        if (dec.sign) {
            p = end - 5;
            if (f.conversion == 'A') {
                func_0202b520(p, data_02037f24);
            } else {
                func_0202b520(p, data_02037f30);
            }
        } else {
            p = end - 4;
            if (f.conversion == 'A') {
                func_0202b520(p, data_02037f3c);
            } else {
                func_0202b520(p, data_02037f44);
            }
        }
        return p;
    }
    if (dec.digits[0] == 'N') {
        if (dec.sign) {
            p = end - 5;
            if (f.conversion == 'A') {
                func_0202b520(p, data_02037f4c);
            } else {
                func_0202b520(p, data_02037f58);
            }
        } else {
            p = end - 4;
            if (f.conversion == 'A') {
                func_0202b520(p, data_02037f64);
            } else {
                func_0202b520(p, data_02037f6c);
            }
        }
        return p;
    }
    ef.justify      = 1;
    ef.sign         = 1;
    ef.precisionSet = 0;
    ef.alternate    = 0;
    ef.length       = 0;
    ef.width        = 0;
    ef.precision    = 1;
    ef.conversion   = 'd';
    bytes           = (char *) &value;
    for (j = 0; j < 4; j++) {
        temp         = bytes[j];
        bytes[j]     = bytes[7 - j];
        bytes[7 - j] = temp;
    }
    exponent = (u32) ((u8 *) &value)[0] << 25 | (u32) ((u8 *) &value)[1] << 17;
    exponent = exponent >> 21 & 0x7ff;
    p        = func_02029b00(exponent - 1023, end, ef);
    if (f.conversion == 'a') {
        *--p = 'p';
    } else {
        *--p = 'P';
    }
    hb    = (u8 *) &value;
    index = f.precision * 4 + 11;
    for (i = f.precision; i >= 1; i--) {
        if (index < 64) {
            digit = hb[index >> 3] >> (7 - (index & 7));
            if ((index & ~7) != ((index - 4) & ~7)) {
                digit |= (hb[(index >> 3) - 1] << 8) >> (7 - (index & 7));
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
        *--p = digit;
        index -= 4;
    }
    if (f.precision || f.alternate) {
        *--p = '.';
    }
    *--p = '1';
    if (f.conversion == 'a') {
        *--p = 'x';
    } else {
        *--p = 'X';
    }
    *--p = '0';
    if (dec.sign) {
        *--p = '-';
    } else if (f.sign == 1) {
        *--p = '+';
    } else if (f.sign == 2) {
        *--p = ' ';
    }
    return p;
}
