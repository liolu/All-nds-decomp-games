/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* WriteHexFloatDigits from https://github.com/tylzars/bakubrawlers libs/msl/src/msl_printf.c (license: none), reused by
 * tools/donor_match.py */
typedef struct FmtSpec {
    unsigned char justify;
    unsigned char sign;
    unsigned char prec_set;
    unsigned char alt;
    unsigned char len;
    unsigned char conv;
    int width;
    int prec;
} FmtSpec;
typedef struct DecDigits {
    char sign;
    unsigned char unk1;
    short exp;
    unsigned char len;
    unsigned char text[35];
} DecDigits;
typedef struct DecForm {
    unsigned char mode;
    short ndigits;
} DecForm;
char *long2str(int val, char *end, FmtSpec spec);
typedef struct Chars4 {
    char c[4];
} Chars4;
typedef struct Chars5 {
    char c[5];
} Chars5;
typedef struct Chars6 {
    char c[6];
} Chars6;
extern const Chars6 data_02037ed4;
extern const Chars5 data_02037edc, data_02037ee4, data_02037ef4, data_02037efc;
extern const Chars4 data_02037eec, data_02037ef0, data_02037f04, data_02037f08;
extern void __num2dec(DecForm *, double, DecDigits *);
extern double fabs(double);
char *double2hex(double x, char *end, FmtSpec spec) {
    char *cursor = end;
    DecForm form;
    FmtSpec expSpec;
    DecDigits dec;
    unsigned char *bytes;
    int i, n, bit, exponent;
    double value;
    unsigned expBits;
    char *swapped;
    value = x;
    if (spec.prec > 509) {
        return 0;
    }
    form.mode    = 0;
    form.ndigits = 32;
    __num2dec(&form, value, &dec);
    if (0.0 == fabs(x)) {
        cursor = end - 6;
        __memcpy(cursor, &data_02037ed4, 6);
        return cursor;
    }
    if (dec.text[0] == 'I') {
        if (dec.sign) {
            cursor = end - 5;
            if (spec.conv == 'A') {
                __memcpy(cursor, &data_02037edc, 5);
            } else {
                __memcpy(cursor, &data_02037ee4, 5);
            }
        } else {
            cursor = end - 4;
            if (spec.conv == 'A') {
                __memcpy(cursor, &data_02037eec, 4);
            } else {
                __memcpy(cursor, &data_02037ef0, 4);
            }
        }
        return cursor;
    }
    if (dec.text[0] == 'N') {
        if (dec.sign) {
            cursor = end - 5;
            if (spec.conv == 'A') {
                __memcpy(cursor, &data_02037ef4, 5);
            } else {
                __memcpy(cursor, &data_02037efc, 5);
            }
        } else {
            cursor = end - 4;
            if (spec.conv == 'A') {
                __memcpy(cursor, &data_02037f04, 4);
            } else {
                __memcpy(cursor, &data_02037f08, 4);
            }
        }
        return cursor;
    }
    expSpec.justify  = 1;
    expSpec.sign     = 1;
    expSpec.prec_set = 0;
    expSpec.alt      = 0;
    expSpec.len      = 0;
    expSpec.width    = 0;
    expSpec.prec     = 1;
    expSpec.conv     = 'd';
    swapped          = (char *) &x;
    for (i = 0; i < 4; i++) {
        char temp      = swapped[i];
        swapped[i]     = swapped[7 - i];
        swapped[7 - i] = temp;
    }
    expBits = ((unsigned char *) &x)[0] << 25;
    expBits |= ((unsigned char *) &x)[1] << 17;
    expBits  = (expBits >> 21) & 0x7ff;
    exponent = expBits - 1023;
    cursor   = long2str(exponent, cursor, expSpec);
    if (spec.conv == 'a') {
        *--cursor = 'p';
    } else {
        *--cursor = 'P';
    }
    bytes = (unsigned char *) &x;
    bit   = spec.prec * 4 + 11;
    for (n = spec.prec; n >= 1; n--) {
        unsigned char hexChar;
        if (bit < 64) {
            unsigned char nibble = bytes[bit >> 3] >> (7 - (bit & 7));
            if ((bit & ~7) != ((bit - 4) & ~7)) {
                nibble = (nibble | (bytes[(bit >> 3) - 1] << 8) >> (7 - (bit & 7))) & 0xff;
            }
            nibble &= 0xf;
            if (nibble < 10) {
                hexChar = nibble + '0';
            } else if (spec.conv == 'a') {
                hexChar = nibble + 'a' - 10;
            } else {
                hexChar = nibble + 'A' - 10;
            }
        } else {
            hexChar = '0';
        }
        *--cursor = hexChar;
        bit -= 4;
    }
    if (spec.prec != 0 || spec.alt != 0) {
        *--cursor = '.';
    }
    *--cursor = '1';
    if (spec.conv == 'a') {
        *--cursor = 'x';
    } else {
        *--cursor = 'X';
    }
    *--cursor = '0';
    if (dec.sign) {
        *--cursor = '-';
    } else if (spec.sign == 1) {
        *--cursor = '+';
    } else if (spec.sign == 2) {
        *--cursor = ' ';
    }
    return cursor;
}
