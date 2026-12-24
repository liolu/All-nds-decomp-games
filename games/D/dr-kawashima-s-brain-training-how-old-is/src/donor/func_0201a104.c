/* compiler: 1.2/sp2p3  */
/* func_02109488 from sims-2-the/src/auto/func_02109488.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef struct {
    unsigned char justification_options;
    unsigned char sign_options;
    unsigned char precision_specified;
    unsigned char alternate_form;
    unsigned char argument_options;
    unsigned char conversion_char;
    char fill_char;
    char unk_07;
    int field_width;
    int precision;
} print_format;
typedef struct decimal {
    unsigned char sgn;
    char unused;
    short exp;
    struct {
        unsigned char length;
        unsigned char text[32];
        unsigned char unused;
    } sig;
} decimal;
typedef struct decform {
    char style;
    char unused;
    short digits;
} decform;
enum {
    only_minus   = 0,
    sign_always  = 1,
    space_holder = 2
};
enum {
    left_justification  = 0,
    right_justification = 1,
    zero_fill           = 2
};
enum {
    normal_argument = 0
};
extern void func_0201fc8c(const decform *f, double x, decimal *d);
extern double func_0201f17c(double x);
extern char *func_0201c2d0(char *dst, const char *src);
extern char *func_0201a7ac(long num, char *buff_end, print_format format);
extern const char data_020cb4ec[];
extern const char data_020cb4bc[];
extern const char data_020cb4c4[];
extern const char data_020cb4cc[];
extern const char data_020cb4d0[];
extern const char data_020cb4d4[];
extern const char data_020cb4dc[];
extern const char data_020cb4e4[];
extern const char data_020cb4e8[];
char *func_0201a104(double num, char *buff_end, print_format format) {
    decform form;
    print_format exp_format;
    decimal dec;
    char *p;
    int i;
    unsigned char *q;
    unsigned char *bytes;
    unsigned char digit;
    int n;
    int bit;
    unsigned long exp;
    unsigned char tmp;

    if (format.precision > 509) {
        return 0;
    }

    form.style  = 0;
    form.digits = 32;
    func_0201fc8c(&form, num, &dec);

    if (0.0 == func_0201f17c(num)) {
        p = buff_end - 6;
        func_0201c2d0(p, data_020cb4ec);
        return p;
    }

    if (dec.sig.text[0] == 'I') {
        if (dec.sgn) {
            p = buff_end - 5;
            if (format.conversion_char == 'A') {
                func_0201c2d0(p, data_020cb4bc);
            } else {
                func_0201c2d0(p, data_020cb4c4);
            }
        } else {
            p = buff_end - 4;
            if (format.conversion_char == 'A') {
                func_0201c2d0(p, data_020cb4cc);
            } else {
                func_0201c2d0(p, data_020cb4d0);
            }
        }
        return p;
    }

    if (dec.sig.text[0] == 'N') {
        if (dec.sgn) {
            p = buff_end - 5;
            if (format.conversion_char == 'A') {
                func_0201c2d0(p, data_020cb4d4);
            } else {
                func_0201c2d0(p, data_020cb4dc);
            }
        } else {
            p = buff_end - 4;
            if (format.conversion_char == 'A') {
                func_0201c2d0(p, data_020cb4e4);
            } else {
                func_0201c2d0(p, data_020cb4e8);
            }
        }
        return p;
    }

    exp_format.justification_options = right_justification;
    exp_format.sign_options          = sign_always;
    exp_format.precision_specified   = 0;
    exp_format.alternate_form        = 0;
    exp_format.argument_options      = normal_argument;
    exp_format.field_width           = 0;
    exp_format.precision             = 1;
    exp_format.conversion_char       = 'd';

    q = (unsigned char *) &num;
    for (i = 0; i < 4; i++) {
        tmp      = q[i];
        q[i]     = q[7 - i];
        q[7 - i] = tmp;
    }

    exp = (((unsigned char *) &num)[0] << 25) | (((unsigned char *) &num)[1] << 17);
    exp = (exp >> 21) & 0x7ff;
    p   = func_0201a7ac(exp - 1023, buff_end, exp_format);

    if (format.conversion_char == 'a') {
        *--p = 'p';
    } else {
        *--p = 'P';
    }

    bytes = (unsigned char *) &num;
    bit   = format.precision * 4 + 11;
    for (n = format.precision; n >= 1; n--) {
        if (bit < 64) {
            digit = bytes[bit >> 3] >> (7 - (bit & 7));
            if ((bit & ~7) != ((bit - 4) & ~7)) {
                digit |= (bytes[(bit >> 3) - 1] << 8) >> (7 - (bit & 7));
            }
            digit &= 0xf;
            if (digit < 10) {
                digit += '0';
            } else if (format.conversion_char == 'a') {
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

    if (format.precision || format.alternate_form) {
        *--p = '.';
    }
    *--p = '1';
    if (format.conversion_char == 'a') {
        *--p = 'x';
    } else {
        *--p = 'X';
    }
    *--p = '0';

    if (dec.sgn) {
        *--p = '-';
    } else if (format.sign_options == sign_always) {
        *--p = '+';
    } else if (format.sign_options == space_holder) {
        *--p = ' ';
    }
    return p;
}
