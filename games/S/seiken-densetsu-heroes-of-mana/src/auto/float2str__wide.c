/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* MSL wide float2str (wprintf.c), adapted from src/donor/float2str.c */
typedef unsigned short wchar_t;
typedef struct FmtSpec {
    unsigned char justify;
    unsigned char sign;
    unsigned char prec_set;
    unsigned char alt;
    unsigned char len;
    wchar_t conv;
    int width;
    int prec;
} FmtSpec;
typedef struct DecDigits {
    char sign;
    unsigned char unk1;
    short exp;
    unsigned char len;
    unsigned char text[33];
} DecDigits;
typedef struct DecForm {
    unsigned char mode;
    short ndigits;
} DecForm;
extern const unsigned short data_02037490[];
extern const wchar_t data_02037f24[], data_02037f30[], data_02037f3c[], data_02037f44[];
extern const wchar_t data_02037f4c[], data_02037f58[], data_02037f64[], data_02037f6c[];
extern void __num2dec(DecForm *, double, DecDigits *);
extern void round_decimal__wide(DecDigits *, int);
extern wchar_t *wcscpy(wchar_t *, const wchar_t *);
extern unsigned int strlen(const char *);
extern int mbstowcs(wchar_t *, const char *, unsigned int);

wchar_t *float2str__wide(double x, wchar_t *end, FmtSpec spec) {
    int sign;
    int alt;
    int prec;
    wchar_t conv;
    char *cursor;
    char *digit;
    wchar_t *result;
    DecForm form;
    DecDigits dec;
    char buff[512];
    int exponent, expDigits, i, k;
    char expSign;
    int whole;
    int frac;
    prec = spec.prec;
    conv = spec.conv;
    alt  = spec.alt;
    sign = spec.sign;
    if (prec > 509) {
        return 0;
    }
    form.mode    = 0;
    form.ndigits = 32;
    __num2dec(&form, x, &dec);
    cursor = (char *) dec.text + dec.len;
    while (dec.len > 1 && *--cursor == '0') {
        dec.len--;
        dec.exp++;
    }
    switch (dec.text[0]) {
        case '0':
            dec.exp = 0;
            break;
        case 'I':
            if (x < 0.0) {
                result = end - 5;
                if ((conv >= 128 ? 0 : (data_02037490[conv] & 0x200))) {
                    wcscpy(result, data_02037f24);
                } else {
                    wcscpy(result, data_02037f30);
                }
            } else {
                result = end - 4;
                if ((conv >= 128 ? 0 : (data_02037490[conv] & 0x200))) {
                    wcscpy(result, data_02037f3c);
                } else {
                    wcscpy(result, data_02037f44);
                }
            }
            return result;
        case 'N':
            if (dec.sign) {
                result = end - 5;
                if ((conv >= 128 ? 0 : (data_02037490[conv] & 0x200))) {
                    wcscpy(result, data_02037f4c);
                } else {
                    wcscpy(result, data_02037f58);
                }
            } else {
                result = end - 4;
                if ((conv >= 128 ? 0 : (data_02037490[conv] & 0x200))) {
                    wcscpy(result, data_02037f64);
                } else {
                    wcscpy(result, data_02037f6c);
                }
            }
            return result;
    }
    dec.exp += dec.len - 1;
    cursor    = buff + 512;
    *--cursor = 0;
    switch (conv) {
        case 'g':
        case 'G':
            if (dec.len > prec) {
                round_decimal__wide(&dec, prec);
            }
            if (dec.exp < -4 || dec.exp >= prec) {
                if (alt) {
                    prec--;
                } else {
                    prec = dec.len - 1;
                }
                if (conv == 'g') {
                    conv = 'e';
                } else {
                    conv = 'E';
                }
                goto do_e;
            } else {
                if (alt) {
                    prec -= dec.exp + 1;
                } else {
                    prec = dec.len - (dec.exp + 1);
                    if (prec < 0) {
                        prec = 0;
                    }
                }
                goto do_f;
            }
        case 'e':
        case 'E':
        do_e:
            if (dec.len > prec + 1) {
                round_decimal__wide(&dec, prec + 1);
            }
            exponent  = dec.exp;
            expSign   = '+';
            expDigits = 0;
            if (exponent < 0) {
                exponent = -exponent;
                expSign  = '-';
            }
            while (exponent != 0 || expDigits < 2) {
                *--cursor = exponent % 10 + '0';
                exponent /= 10;
                expDigits++;
            }
            *--cursor = expSign;
            *--cursor = conv;
            if ((buff - cursor) + prec > 509) {
                return 0;
            }
            if (dec.len < prec + 1) {
                for (i = prec + 2 - dec.len; --i != 0;) {
                    *--cursor = '0';
                }
            }
            digit = (char *) dec.text + dec.len;
            for (i = dec.len - 1; i != 0; i--) {
                *--cursor = *--digit;
            }
            if (prec != 0 || alt != 0) {
                *--cursor = '.';
            }
            *--cursor = dec.text[0];
            if (dec.sign) {
                *--cursor = '-';
            } else if (sign == 1) {
                *--cursor = '+';
            } else if (sign == 2) {
                *--cursor = ' ';
            }
            break;
        case 'f':
        case 'F':
        do_f:
            frac = dec.len - dec.exp - 1;
            if (frac < 0) {
                frac = 0;
            }
            if (frac > prec) {
                round_decimal__wide(&dec, dec.len - (frac - prec));
                frac = dec.len - dec.exp - 1;
                if (frac < 0) {
                    frac = 0;
                }
            }
            whole = dec.exp + 1;
            if (whole < 0) {
                whole = 0;
            }
            if (whole + frac > 509) {
                return 0;
            }
            digit = (char *) dec.text + dec.len;
            for (i = 0; i < prec - frac; i++) {
                *--cursor = '0';
            }
            for (i = 0; i < frac && i < dec.len; i++) {
                *--cursor = *--digit;
            }
            for (; i < frac; i++) {
                *--cursor = '0';
            }
            if (prec != 0 || alt != 0) {
                *--cursor = '.';
            }
            if (whole != 0) {
                for (k = 0; k < whole - dec.len; k++) {
                    *--cursor = '0';
                }
                for (; k < whole; k++) {
                    *--cursor = *--digit;
                }
            } else {
                *--cursor = '0';
            }
            if (dec.sign) {
                *--cursor = '-';
            } else if (sign == 1) {
                *--cursor = '+';
            } else if (sign == 2) {
                *--cursor = ' ';
            }
            break;
    }
    result = end - strlen(cursor) - 1;
    mbstowcs(result, cursor, strlen(cursor));
    return result;
}
