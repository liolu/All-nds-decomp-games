/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 justification;
    u8 sign;
    u8 precisionSpecified;
    u8 alternate;
    u8 argument;
    u8 conversion;
    s32 fieldWidth;
    s32 precision;
} PrintFormat;

typedef struct {
    u8 style;
    s16 digits;
} DecForm;

typedef struct {
    u8 sign;
    s16 exponent;
    struct {
        u8 length;
        u8 text[32];
    } sig;
} Decimal;

void func_0211534c(DecForm *form, f64 x, Decimal *d);
f64 func_02114dac(f64 x);
char *func_02112754(char *dst, const char *src);
char *func_02111c00(s32 num, char *buff, PrintFormat format);
extern char data_02136db4[];
extern char data_02136d84[];
extern char data_02136d8c[];
extern char data_02136d94[];
extern char data_02136d98[];
extern char data_02136d9c[];
extern char data_02136da4[];
extern char data_02136dac[];
extern char data_02136db0[];

/* Writes a f64 in hexadecimal ("%a"), backwards from the end of the buffer. */
char *func_02111558(f64 num, char *buff, PrintFormat format) {
    DecForm form;
    PrintFormat expFormat;
    Decimal dec;
    char *p;
    u8 *q;
    int i;
    u8 *bytes;
    u8 digit;
    s32 exponent;
    int count;
    int bit;
    u8 temp;
    s32 precision = format.precision;
    u8 conversion = format.conversion;
    u8 alternate  = format.alternate;
    u8 sign       = format.sign;

    if (precision > 509) {
        return 0;
    }
    form.style  = 0;
    form.digits = 0x20;
    func_0211534c(&form, num, &dec);
    if (func_02114dac(num) == 0.0) {
        p = buff - 6;
        func_02112754(p, data_02136db4);
        return p;
    }
    if (dec.sig.text[0] == 'I') {
        if (dec.sign) {
            p = buff - 5;
            if (conversion == 'A') {
                func_02112754(p, data_02136d84);
            } else {
                func_02112754(p, data_02136d8c);
            }
        } else {
            p = buff - 4;
            if (conversion == 'A') {
                func_02112754(p, data_02136d94);
            } else {
                func_02112754(p, data_02136d98);
            }
        }
        return p;
    }
    if (dec.sig.text[0] == 'N') {
        if (dec.sign) {
            p = buff - 5;
            if (conversion == 'A') {
                func_02112754(p, data_02136d9c);
            } else {
                func_02112754(p, data_02136da4);
            }
        } else {
            p = buff - 4;
            if (conversion == 'A') {
                func_02112754(p, data_02136dac);
            } else {
                func_02112754(p, data_02136db0);
            }
        }
        return p;
    }
    expFormat.justification      = 1;
    expFormat.sign               = 1;
    expFormat.precisionSpecified = 0;
    expFormat.alternate          = 0;
    expFormat.argument           = 0;
    expFormat.fieldWidth         = 0;
    expFormat.precision          = 1;
    expFormat.conversion         = 'd';
    bytes                        = (u8 *) &num;
    for (i = 0; i < 4; i++) {
        temp         = bytes[i];
        bytes[i]     = bytes[7 - i];
        bytes[7 - i] = temp;
    }
    exponent = ((((u8 *) &num)[0] << 25) | (((u8 *) &num)[1] << 17));
    exponent = ((u32) exponent >> 21) & 0x7FF;
    p        = func_02111c00(exponent - 0x3FF, buff, expFormat);
    if (conversion == 'a') {
        *--p = 'p';
    } else {
        *--p = 'P';
    }
    q   = (u8 *) &num;
    bit = precision * 4 + 11;
    for (count = precision; count >= 1; count--) {
        if (bit < 64) {
            digit = q[bit >> 3] >> (7 - (bit & 7));
            if ((bit & ~7) != ((bit - 4) & ~7)) {
                digit |= (q[(bit >> 3) - 1] << 8) >> (7 - (bit & 7));
            }
            digit &= 0xF;
            if (digit < 10) {
                digit += '0';
            } else if (conversion == 'a') {
                digit += 'a' - 10;
            } else {
                digit += 'A' - 10;
            }
        } else {
            digit = '0';
        }
        *--p = digit;
        bit -= 4;
    }
    if (precision || alternate) {
        *--p = '.';
    }
    *--p = '1';
    if (conversion == 'a') {
        *--p = 'x';
    } else {
        *--p = 'X';
    }
    *--p = '0';
    if (dec.sign) {
        *--p = '-';
    } else if (sign == 1) {
        *--p = '+';
    } else if (sign == 2) {
        *--p = ' ';
    }
    return p;
}
