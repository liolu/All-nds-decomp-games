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
void func_020d110c(Decimal *, s32);
void func_020d8fcc(const DecimalForm *, f64, Decimal *);
extern const u16 data_020e9a88[];
extern const char data_021007cc[];
extern const char data_021007d4[];
extern const char data_021007dc[];
extern const char data_021007e0[];
extern const char data_021007e4[];
extern const char data_021007ec[];
extern const char data_021007f4[];
extern const char data_021007f8[];

static inline int IsUpper(int c) {
    return (c < 0 || c >= 0x80) ? 0 : (int) (data_020e9a88[c] & 0x200);
}

char *func_020d1230(f64 number, char *buffer, PrintFormat format) {
    DecimalForm form;
    Decimal decimal;
    char *p;
    char *q;
    int n;
    int digits;
    int sign;
    int whole;
    int fraction;

    if (format.precision > 509) {
        return 0;
    }
    form.style  = 0;
    form.digits = 32;
    func_020d8fcc(&form, number, &decimal);
    p = (char *) decimal.text + decimal.length;
    while (decimal.length > 1 && *--p == '0') {
        decimal.length--;
        decimal.exponent++;
    }
    switch (decimal.text[0]) {
        case '0':
            decimal.exponent = 0;
            break;
        case 'I':
            if (number < 0.0) {
                p = buffer - 5;
                if (IsUpper(format.conversion)) {
                    __memcpy(p, data_021007cc, 5);
                } else {
                    __memcpy(p, data_021007d4, 5);
                }
            } else {
                p = buffer - 4;
                if (IsUpper(format.conversion)) {
                    __memcpy(p, data_021007dc, 4);
                } else {
                    __memcpy(p, data_021007e0, 4);
                }
            }
            return p;
        case 'N':
            if (decimal.sign) {
                p = buffer - 5;
                if (IsUpper(format.conversion)) {
                    __memcpy(p, data_021007e4, 5);
                } else {
                    __memcpy(p, data_021007ec, 5);
                }
            } else {
                p = buffer - 4;
                if (IsUpper(format.conversion)) {
                    __memcpy(p, data_021007f4, 4);
                } else {
                    __memcpy(p, data_021007f8, 4);
                }
            }
            return p;
    }
    decimal.exponent += decimal.length - 1;
    p    = buffer;
    *--p = 0;
    switch (format.conversion) {
        case 'g':
        case 'G':
            if (decimal.length > format.precision) {
                func_020d110c(&decimal, format.precision);
            }
            if (decimal.exponent < -4 || decimal.exponent >= format.precision) {
                if (format.alternate) {
                    format.precision--;
                } else {
                    format.precision = decimal.length - 1;
                }
                if (format.conversion == 'g') {
                    format.conversion = 'e';
                } else {
                    format.conversion = 'E';
                }
                goto exponential;
            }
            if (format.alternate) {
                format.precision -= decimal.exponent + 1;
            } else if ((format.precision = decimal.length - (decimal.exponent + 1)) < 0) {
                format.precision = 0;
            }
            goto fixed;
        case 'e':
        case 'E':
        exponential:
            if (decimal.length > format.precision + 1) {
                func_020d110c(&decimal, format.precision + 1);
            }
            n    = decimal.exponent;
            sign = '+';
            if (n < 0) {
                n    = -n;
                sign = '-';
            }
            for (digits = 0; n || digits < 2; digits++) {
                *--p = n % 10 + '0';
                n /= 10;
            }
            *--p = sign;
            *--p = format.conversion;
            if (buffer - p + format.precision > 509) {
                return 0;
            }
            if (decimal.length < format.precision + 1) {
                for (n = format.precision + 1 - decimal.length + 1; --n;) {
                    *--p = '0';
                }
            }
            for (n = decimal.length, q = (char *) decimal.text + decimal.length; --n;) {
                *--p = *--q;
            }
            if (format.precision || format.alternate) {
                *--p = '.';
            }
            *--p = decimal.text[0];
            if (decimal.sign) {
                *--p = '-';
            } else if (format.signOption == 1) {
                *--p = '+';
            } else if (format.signOption == 2) {
                *--p = ' ';
            }
            break;
        case 'f':
        case 'F':
        fixed:
            if ((fraction = -decimal.exponent + decimal.length - 1) < 0) {
                fraction = 0;
            }
            if (fraction > format.precision) {
                func_020d110c(&decimal, decimal.length - (fraction - format.precision));
                if ((fraction = -decimal.exponent + decimal.length - 1) < 0) {
                    fraction = 0;
                }
            }
            if ((whole = decimal.exponent + 1) < 0) {
                whole = 0;
            }
            if (whole + fraction > 509) {
                return 0;
            }
            q = (char *) decimal.text + decimal.length;
            for (digits = 0; digits < format.precision - fraction; digits++) {
                *--p = '0';
            }
            for (digits = 0; digits < fraction && digits < decimal.length; digits++) {
                *--p = *--q;
            }
            for (; digits < fraction; digits++) {
                *--p = '0';
            }
            if (format.precision || format.alternate) {
                *--p = '.';
            }
            if (whole) {
                for (digits = 0; digits < whole - decimal.length; digits++) {
                    *--p = '0';
                }
                for (; digits < whole; digits++) {
                    *--p = *--q;
                }
            } else {
                *--p = '0';
            }
            if (decimal.sign) {
                *--p = '-';
            } else if (format.signOption == 1) {
                *--p = '+';
            } else if (format.signOption == 2) {
                *--p = ' ';
            }
            break;
    }
    return p;
}
