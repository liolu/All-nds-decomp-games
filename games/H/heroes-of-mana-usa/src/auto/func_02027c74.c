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
extern const unsigned short data_0203564c[];
extern const wchar_t data_0203609c[], data_020360a8[], data_020360b4[], data_020360bc[];
extern const wchar_t data_020360c4[], data_020360d0[], data_020360dc[], data_020360e4[];
extern void func_0202b0ec(DecForm *, double, DecDigits *);
extern void func_02027b50(DecDigits *, int);
extern wchar_t *func_02028ca4(wchar_t *, const wchar_t *);
extern unsigned int func_02024c28(const char *);
extern int func_02021218(wchar_t *, const char *, unsigned int);

wchar_t *func_02027c74(double x, wchar_t *end, FmtSpec spec) {
    int sign;
    int alt;
    int prec;
    wchar_t conv;
    char *p;
    char *q;
    wchar_t *w;
    DecForm f;
    DecDigits d;
    char buff[512];
    int ex, n, i, k;
    char esign;
    int whole;
    int frac;
    prec = spec.prec;
    conv = spec.conv;
    alt  = spec.alt;
    sign = spec.sign;
    if (prec > 509) {
        return 0;
    }
    f.mode    = 0;
    f.ndigits = 32;
    func_0202b0ec(&f, x, &d);
    p = (char *) d.text + d.len;
    while (d.len > 1 && *--p == '0') {
        d.len--;
        d.exp++;
    }
    switch (d.text[0]) {
        case '0':
            d.exp = 0;
            break;
        case 'I':
            if (x < 0.0) {
                w = end - 5;
                if ((conv >= 128 ? 0 : (data_0203564c[conv] & 0x200))) {
                    func_02028ca4(w, data_0203609c);
                } else {
                    func_02028ca4(w, data_020360a8);
                }
            } else {
                w = end - 4;
                if ((conv >= 128 ? 0 : (data_0203564c[conv] & 0x200))) {
                    func_02028ca4(w, data_020360b4);
                } else {
                    func_02028ca4(w, data_020360bc);
                }
            }
            return w;
        case 'N':
            if (d.sign) {
                w = end - 5;
                if ((conv >= 128 ? 0 : (data_0203564c[conv] & 0x200))) {
                    func_02028ca4(w, data_020360c4);
                } else {
                    func_02028ca4(w, data_020360d0);
                }
            } else {
                w = end - 4;
                if ((conv >= 128 ? 0 : (data_0203564c[conv] & 0x200))) {
                    func_02028ca4(w, data_020360dc);
                } else {
                    func_02028ca4(w, data_020360e4);
                }
            }
            return w;
    }
    d.exp += d.len - 1;
    p    = buff + 512;
    *--p = 0;
    switch (conv) {
        case 'g':
        case 'G':
            if (d.len > prec) {
                func_02027b50(&d, prec);
            }
            if (d.exp < -4 || d.exp >= prec) {
                if (alt) {
                    prec--;
                } else {
                    prec = d.len - 1;
                }
                if (conv == 'g') {
                    conv = 'e';
                } else {
                    conv = 'E';
                }
                goto do_e;
            } else {
                if (alt) {
                    prec -= d.exp + 1;
                } else {
                    prec = d.len - (d.exp + 1);
                    if (prec < 0) {
                        prec = 0;
                    }
                }
                goto do_f;
            }
        case 'e':
        case 'E':
        do_e:
            if (d.len > prec + 1) {
                func_02027b50(&d, prec + 1);
            }
            ex    = d.exp;
            esign = '+';
            n     = 0;
            if (ex < 0) {
                ex    = -ex;
                esign = '-';
            }
            while (ex != 0 || n < 2) {
                *--p = ex % 10 + '0';
                ex /= 10;
                n++;
            }
            *--p = esign;
            *--p = conv;
            if ((buff - p) + prec > 509) {
                return 0;
            }
            if (d.len < prec + 1) {
                for (i = prec + 2 - d.len; --i != 0;) {
                    *--p = '0';
                }
            }
            q = (char *) d.text + d.len;
            for (i = d.len - 1; i != 0; i--) {
                *--p = *--q;
            }
            if (prec != 0 || alt != 0) {
                *--p = '.';
            }
            *--p = d.text[0];
            if (d.sign) {
                *--p = '-';
            } else if (sign == 1) {
                *--p = '+';
            } else if (sign == 2) {
                *--p = ' ';
            }
            break;
        case 'f':
        case 'F':
        do_f:
            frac = d.len - d.exp - 1;
            if (frac < 0) {
                frac = 0;
            }
            if (frac > prec) {
                func_02027b50(&d, d.len - (frac - prec));
                frac = d.len - d.exp - 1;
                if (frac < 0) {
                    frac = 0;
                }
            }
            whole = d.exp + 1;
            if (whole < 0) {
                whole = 0;
            }
            if (whole + frac > 509) {
                return 0;
            }
            q = (char *) d.text + d.len;
            for (i = 0; i < prec - frac; i++) {
                *--p = '0';
            }
            for (i = 0; i < frac && i < d.len; i++) {
                *--p = *--q;
            }
            for (; i < frac; i++) {
                *--p = '0';
            }
            if (prec != 0 || alt != 0) {
                *--p = '.';
            }
            if (whole != 0) {
                for (k = 0; k < whole - d.len; k++) {
                    *--p = '0';
                }
                for (; k < whole; k++) {
                    *--p = *--q;
                }
            } else {
                *--p = '0';
            }
            if (d.sign) {
                *--p = '-';
            } else if (sign == 1) {
                *--p = '+';
            } else if (sign == 2) {
                *--p = ' ';
            }
            break;
    }
    w = end - func_02024c28(p) - 1;
    func_02021218(w, p, func_02024c28(p));
    return w;
}
