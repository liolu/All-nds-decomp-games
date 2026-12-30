#include "m2c.h"

typedef struct {
    u8 justification;
    u8 signOption;
    u8 precisionSpecified;
    u8 alternate;
    u8 argumentOption;
    u8 conversion;
    s32 width;
    s32 precision;
} PrintFormat;

typedef struct {
    char style;
    char unk_1;
    s16 digits;
} DecimalForm;

typedef struct {
    s8 sign;
    s8 unk_1;
    s16 exponent;
    u8 length;
    u8 text[32];
    u8 unk_25;
} Decimal;

void *__memcpy(void *, const void *, u32);
char *func_020ce9b0(s32, char *, PrintFormat);
f64 func_020d5ea8(f64);
void func_020d7278(const DecimalForm *, f64, Decimal *);
extern const char data_020fd724[];
extern const char data_020fd72c[];
extern const char data_020fd734[];
extern const char data_020fd73c[];
extern const char data_020fd740[];
extern const char data_020fd744[];
extern const char data_020fd74c[];
extern const char data_020fd754[];
extern const char data_020fd758[];

char *func_020ceedc(f64 number, char *buffer, PrintFormat format) {
    PrintFormat exponentFormat;
    Decimal decimal;
    DecimalForm form;
    u8 digit;
    u8 *source;
    char *p;
    int i;
    u32 exponent;
    int count;
    char swap;
    s32 bit;
    char *bytes;
    f64 value = number;

    if (format.precision > 509) {
        return 0;
    }
    form.style  = 0;
    form.digits = 32;
    func_020d7278(&form, value, &decimal);
    if (func_020d5ea8(number) == 0.0) {
        p = buffer - 6;
        __memcpy(p, data_020fd724, 6);
        return p;
    }
    if (decimal.text[0] == 'I') {
        if (decimal.sign) {
            p = buffer - 5;
            if (format.conversion == 'A') {
                __memcpy(p, data_020fd72c, 5);
            } else {
                __memcpy(p, data_020fd734, 5);
            }
        } else {
            p = buffer - 4;
            if (format.conversion == 'A') {
                __memcpy(p, data_020fd73c, 4);
            } else {
                __memcpy(p, data_020fd740, 4);
            }
        }
        return p;
    } else if (decimal.text[0] == 'N') {
        if (decimal.sign) {
            p = buffer - 5;
            if (format.conversion == 'A') {
                __memcpy(p, data_020fd744, 5);
            } else {
                __memcpy(p, data_020fd74c, 5);
            }
        } else {
            p = buffer - 4;
            if (format.conversion == 'A') {
                __memcpy(p, data_020fd754, 4);
            } else {
                __memcpy(p, data_020fd758, 4);
            }
        }
        return p;
    }
    exponentFormat.justification      = 1;
    exponentFormat.signOption         = 1;
    exponentFormat.precisionSpecified = 0;
    exponentFormat.alternate          = 0;
    exponentFormat.argumentOption     = 0;
    exponentFormat.width              = 0;
    exponentFormat.precision          = 1;
    exponentFormat.conversion         = 'd';
    bytes                             = (char *) &number;
    for (i = 0; i < 4; i++) {
        swap         = bytes[i];
        bytes[i]     = bytes[7 - i];
        bytes[7 - i] = swap;
    }
    exponent = ((u8 *) &number)[0] << 25;
    exponent |= ((u8 *) &number)[1] << 17;
    exponent = (exponent >> 21) & 0x7FF;
    p        = func_020ce9b0(exponent - 0x3FF, buffer, exponentFormat);
    if (format.conversion == 'a') {
        *--p = 'p';
    } else {
        *--p = 'P';
    }
    source = (u8 *) &number;
    bit    = format.precision * 4 + 11;
    for (count = format.precision; count >= 1; count--, bit -= 4) {
        if (bit < 64) {
            digit = source[bit >> 3] >> (7 - (bit & 7));
            if ((bit & ~7) != ((bit - 4) & ~7)) {
                digit |= (source[(bit >> 3) - 1] << 8) >> (7 - (bit & 7));
            }
            digit &= 0xF;
            if (digit < 10) {
                digit += '0';
            } else if (format.conversion == 'a') {
                digit += 'a' - 10;
            } else {
                digit += 'A' - 10;
            }
        } else {
            digit = '0';
        }
        *--p = digit;
    }
    if (format.precision || format.alternate) {
        *--p = '.';
    }
    *--p = '1';
    if (format.conversion == 'a') {
        *--p = 'x';
    } else {
        *--p = 'X';
    }
    *--p = '0';
    if (decimal.sign) {
        *--p = '-';
    } else if (format.signOption == 1) {
        *--p = '+';
    } else if (format.signOption == 2) {
        *--p = ' ';
    }
    return p;
}
