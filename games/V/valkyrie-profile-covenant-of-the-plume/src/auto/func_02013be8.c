/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* __strtold of the C library: ported from src/auto/__strtold.c of Heroes of Mana (donor: public decomp Yotona_twewy,
 * libs/c/src/strtold.c) */
typedef struct decimal {
    char sgn;
    char unused;
    short exp;
    struct {
        unsigned char length;
        unsigned char text[32];
        unsigned char unused;
    } sig;
} decimal;
double func_0201af38(const decimal *d);
double func_0200fe68(const char *arg);
extern int data_02096960[];
extern int data_02096968[];
extern const unsigned short data_02093b90[128];
extern const unsigned char data_02093b10[128];
static inline int isalpha(int c) {
    return ((c < 0) || (c >= 128)) ? 0 : (int) (data_02093b90[c] & 0x001);
}
static inline int isdigit(int c) {
    return ((c < 0) || (c >= 128)) ? 0 : (int) (data_02093b90[c] & 0x008);
}
static inline int isspace(int c) {
    return ((c < 0) || (c >= 128)) ? 0 : (int) (data_02093b90[c] & 0x100);
}
static inline int isxdigit(int c) {
    return ((c < 0) || (c >= 128)) ? 0 : (int) (data_02093b90[c] & 0x400);
}
static inline int toupper(int c) {
    return ((c < 0) || (c >= 128)) ? c : (int) (data_02093b10[c]);
}
enum __ReadProcActions {
    __GetAChar,
    __UngetAChar,
    __TestForError
};
typedef struct {
    char text[9];
} InfModel;
typedef struct {
    char text[5];
} NanModel;
extern const InfModel data_02093cbd; /* "INFINITY" */
extern const NanModel data_02093cb8; /* "NAN(" */

enum scan_states {
    start              = 0x0001,
    sig_start          = 0x0002,
    leading_sig_zeroes = 0x0004,
    int_digit_loop     = 0x0008,
    frac_start         = 0x0010,
    frac_digit_loop    = 0x0020,
    sig_end            = 0x0040,
    exp_start          = 0x0080,
    leading_exp_digit  = 0x0100,
    leading_exp_zeroes = 0x0200,
    exp_digit_loop     = 0x0400,
    finished           = 0x0800,
    failure            = 0x1000,
    nan_state          = 0x2000,
    infin_state        = 0x4000,
    hex_state          = 0x8000
};
enum hex_scan_states {
    not_hex                = 0x0000,
    hex_start              = 0x0001,
    hex_leading_sig_zeroes = 0x0002,
    hex_int_digit_loop     = 0x0004,
    hex_frac_digit_loop    = 0x0008,
    hex_sig_end            = 0x0010,
    hex_exp_start          = 0x0020,
    hex_leading_exp_digit  = 0x0040,
    hex_leading_exp_zeroes = 0x0080,
    hex_exp_digit_loop     = 0x0100
};
long double func_02013be8(int max_width, int (*ReadProc)(void *, int, int), void *ReadProcArg, int *chars_scanned,
                          int *overflow) {
    int scan_state     = start;
    int hex_scan_state = not_hex;
    int count          = 0;
    int spaces         = 0;
    int c;
    decimal d          = {0, 0, 0, {0, ""}};
    int sig_negative   = 0;
    int exp_negative   = 0;
    long exp_value     = 0;
    int exp_adjust     = 0;
    long double result = 0.0;
    int sign_detected  = 0;
    int radix_marker   = '.';
    unsigned char *chptr;
    unsigned char mantissa[(64 / 8)];
    unsigned mantissa_digits;
    unsigned long exponent = 0;
    int ui;
    unsigned char uch, uch1;
    int NibbleIndex;
    int expsign        = 0;
    unsigned intdigits = 0;
    *overflow          = 0;
    c                  = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
    while (count <= max_width && c != -1 && !(scan_state & (finished | failure))) {
        switch (scan_state) {
            case start:
                if (isspace(c)) {
                    c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                    count--;
                    spaces++;
                    break;
                }
                switch (toupper(c)) {
                    case '-':
                        sig_negative = 1;
                    case '+':
                        c             = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                        sign_detected = 1;
                        break;
                    case 'I':
                        c          = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                        scan_state = infin_state;
                        break;
                    case 'N':
                        c          = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                        scan_state = nan_state;
                        break;
                    default:
                        scan_state = sig_start;
                        break;
                }
                break;
            case infin_state: {
                int i          = 1;
                InfModel model = data_02093cbd;
                while ((i < 8) && (toupper(c) == model.text[i])) {
                    i++;
                    c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                }
                if ((i == 3) || (i == 8)) {
                    if (sig_negative) {
                        result = -(*(float *) data_02096960);
                    } else {
                        result = (*(float *) data_02096960);
                    }
                    *chars_scanned = spaces + i + sign_detected;
                    return (result);
                } else {
                    scan_state = failure;
                }
                break;
            }
            case nan_state: {
                int i = 1, j = 0;
                NanModel model   = data_02093cb8;
                char nan_arg[32] = "";
                while ((i < 4) && (toupper(c) == model.text[i])) {
                    i++;
                    c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                }
                if ((i == 3) || (i == 4)) {
                    if (i == 4) {
                        while ((j < 32) && (isdigit(c) || isalpha(c) || (c == radix_marker))) {
                            nan_arg[j++] = (char) c;
                            c            = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                        }
                        if (c != ')') {
                            scan_state = failure;
                            break;
                        } else {
                            j++;
                        }
                    }
                    nan_arg[j] = '\0';
                    if (sig_negative) {
                        result = -func_0200fe68(nan_arg);
                    } else {
                        result = func_0200fe68(nan_arg);
                    }
                    *chars_scanned = spaces + i + j + sign_detected;
                    return (result);
                } else {
                    scan_state = failure;
                }
                break;
            }
            case sig_start:
                if (c == radix_marker) {
                    scan_state = frac_start;
                    c          = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                    break;
                }
                if (!isdigit(c)) {
                    scan_state = failure;
                    break;
                }
                if (c == '0') {
                    c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                    if (toupper(c) == 'X') {
                        scan_state     = hex_state;
                        hex_scan_state = hex_start;
                    } else {
                        scan_state = leading_sig_zeroes;
                    }
                    break;
                }
                scan_state = int_digit_loop;
                break;
            case leading_sig_zeroes:
                if (c == '0') {
                    c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                    break;
                }
                scan_state = int_digit_loop;
                break;
            case int_digit_loop:
                if (!isdigit(c)) {
                    if (c == radix_marker) {
                        scan_state = frac_digit_loop;
                        c          = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                    } else {
                        scan_state = sig_end;
                    }
                    break;
                }
                if (d.sig.length < 20) {
                    d.sig.text[d.sig.length++] = (unsigned char) c;
                } else {
                    exp_adjust++;
                }
                c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                break;
            case frac_start:
                if (!isdigit(c)) {
                    scan_state = failure;
                    break;
                }
                scan_state = frac_digit_loop;
                break;
            case frac_digit_loop:
                if (!isdigit(c)) {
                    scan_state = sig_end;
                    break;
                }
                if (d.sig.length < 20) {
                    if (c != '0' || d.sig.length) {
                        d.sig.text[d.sig.length++] = (unsigned char) c;
                    }
                    exp_adjust--;
                }
                c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                break;
            case sig_end:
                if (toupper(c) == 'E') {
                    scan_state = exp_start;
                    c          = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                    break;
                }
                scan_state = finished;
                break;
            case exp_start:
                if (c == '+') {
                    c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                } else if (c == '-') {
                    c            = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                    exp_negative = 1;
                }
                scan_state = leading_exp_digit;
                break;
            case leading_exp_digit:
                if (!isdigit(c)) {
                    scan_state = failure;
                    break;
                }
                if (c == '0') {
                    scan_state = leading_exp_zeroes;
                    c          = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                    break;
                }
                scan_state = exp_digit_loop;
                break;
            case leading_exp_zeroes:
                if (c == '0') {
                    c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                    break;
                }
                scan_state = exp_digit_loop;
                break;
            case exp_digit_loop:
                if (!isdigit(c)) {
                    scan_state = finished;
                    break;
                }
                exp_value = exp_value * 10 + (c - '0');
                if (exp_value > 0x7fff) {
                    *overflow = 1;
                }
                c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                break;
            case hex_state: {
                switch (hex_scan_state) {
                    case hex_start:
                        chptr = mantissa;
                        __builtin__clear(mantissa, sizeof(mantissa));
                        mantissa_digits = (53 + 3) / 4;
                        intdigits       = 0;
                        NibbleIndex     = 0;
                        hex_scan_state  = hex_leading_sig_zeroes;
                        c               = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                        break;
                    case hex_leading_sig_zeroes:
                        if (c == '0') {
                            c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                            break;
                        }
                        hex_scan_state = hex_int_digit_loop;
                        break;
                    case hex_int_digit_loop:
                        if (!isxdigit(c)) {
                            if (c == radix_marker) {
                                hex_scan_state = hex_frac_digit_loop;
                                c              = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                            } else {
                                hex_scan_state = hex_sig_end;
                            }
                            break;
                        }
                        if (intdigits < mantissa_digits) {
                            intdigits++;
                            uch = *(chptr + NibbleIndex / 2);
                            ui  = toupper(c);
                            if (ui >= 'A') {
                                ui = ui - 'A' + 10;
                            } else {
                                ui -= '0';
                            }
                            uch1 = (unsigned char) ui;
                            if ((NibbleIndex % 2) != 0) {
                                uch |= uch1;
                            } else {
                                uch |= (unsigned char) (uch1 << 4);
                            }
                            *(chptr + NibbleIndex++ / 2) = uch;
                            c                            = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                        } else {
                            c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                        }
                        break;
                    case hex_frac_digit_loop:
                        if (!isxdigit(c)) {
                            hex_scan_state = hex_sig_end;
                            break;
                        }
                        if (intdigits < mantissa_digits) {
                            uch = *(chptr + NibbleIndex / 2);
                            ui  = toupper(c);
                            if (ui >= 'A') {
                                ui = ui - 'A' + 10;
                            } else {
                                ui -= '0';
                            }
                            uch1 = (unsigned char) ui;
                            if ((NibbleIndex % 2) != 0) {
                                uch |= uch1;
                            } else {
                                uch |= (unsigned char) (uch1 << 4);
                            }
                            *(chptr + NibbleIndex++ / 2) = uch;
                            c                            = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                        } else {
                            c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                        }
                        break;
                    case hex_sig_end:
                        if (toupper(c) == 'P') {
                            hex_scan_state = hex_exp_start;
                            c              = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                        } else {
                            scan_state = finished;
                        }
                        break;
                    case hex_exp_start:
                        if (c == '-') {
                            expsign = 1;
                        } else if (c != '+') {
                            c = (*ReadProc)(ReadProcArg, c, __UngetAChar);
                            count--;
                        }
                        hex_scan_state = hex_leading_exp_digit;
                        c              = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                        break;
                    case hex_leading_exp_digit:
                        if (!isdigit(c)) {
                            scan_state = failure;
                            break;
                        }
                        if (c == '0') {
                            hex_scan_state = hex_leading_exp_zeroes;
                            c              = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                            break;
                        }
                        hex_scan_state = hex_exp_digit_loop;
                        break;
                    case hex_leading_exp_zeroes:
                        if (c == '0') {
                            c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                            break;
                        }
                        hex_scan_state = hex_exp_digit_loop;
                        break;
                    case hex_exp_digit_loop:
                        if (!isdigit(c)) {
                            scan_state = finished;
                            break;
                        }
                        exponent = exponent * 10 + (c - '0');
                        if (exp_value > 0x7fff) {
                            *overflow = 1;
                        }
                        c = (count++, (*ReadProc)(ReadProcArg, 0, __GetAChar));
                        break;
                }
            } break;
        }
    }
    if (scan_state != hex_state
            ? !(scan_state &
                (leading_sig_zeroes | int_digit_loop | frac_digit_loop | leading_exp_zeroes | exp_digit_loop | finished))
            : !(count - 1 > 2 && hex_scan_state & (hex_leading_sig_zeroes | hex_int_digit_loop | hex_frac_digit_loop |
                                                   hex_leading_exp_zeroes | hex_exp_digit_loop))) {
        count          = 0;
        *chars_scanned = 0;
    } else {
        count--;
        *chars_scanned = count + spaces;
    }
    (*ReadProc)(ReadProcArg, c, __UngetAChar);
    if (hex_scan_state == not_hex) {
        if (exp_negative) {
            exp_value = -exp_value;
        }
        {
            int n            = d.sig.length;
            unsigned char *p = &d.sig.text[n];
            while (n-- && *--p == '0') {
                exp_adjust++;
            }
            d.sig.length = (unsigned char) (n + 1);
            if (d.sig.length == 0) {
                d.sig.text[d.sig.length++] = '0';
            }
        }
        exp_value += exp_adjust;
        if (exp_value < ~0x7fff || exp_value > 0x7fff) {
            *overflow = 1;
        }
        if (*overflow) {
            if (exp_negative) {
                return (0.0);
            } else {
                return (sig_negative ? -(*(double *) data_02096968) : (*(double *) data_02096968));
            }
        }
        d.exp  = (short) exp_value;
        result = func_0201af38(&d);
        if (result != 0.0 && result < 0x1.0000000000000P-1022L) {
            *overflow = 1;
        } else if (result > 0x1.fffffffffffffP1023L) {
            *overflow = 1;
            result    = (*(double *) data_02096968);
        }
        if (sig_negative && (scan_state & (leading_sig_zeroes | int_digit_loop | frac_digit_loop | leading_exp_zeroes |
                                           exp_digit_loop | finished))) {
            result = -result;
        }
        return (result);
    } else {
        unsigned mantissa_bit, dbl_bit;
        unsigned one_bit;
        long double dbl_bits_storage;
        unsigned char *dbl_bits = (unsigned char *) &dbl_bits_storage;
        if (expsign) {
            exponent = -exponent;
        }
        exponent += intdigits * 4;
        one_bit = 0;
        while (one_bit < 4 && !(mantissa[0] & (0x80 >> one_bit))) {
            one_bit++;
            exponent--;
        }
        exponent--;
        if (1) {
            one_bit++;
        }
        if (one_bit) {
            unsigned char carry = 0;
            for (chptr = mantissa + sizeof(mantissa) - 1; chptr >= mantissa; chptr--) {
                unsigned char a = *chptr;
                *chptr          = (unsigned char) ((a << one_bit) | carry);
                carry           = (unsigned char) (a >> (8 - one_bit));
            }
        }
        dbl_bits[0] = 0;
        dbl_bits[1] = 0;
        dbl_bits[2] = 0;
        dbl_bits[3] = 0;
        dbl_bits[4] = 0;
        dbl_bits[5] = 0;
        dbl_bits[6] = 0;
        dbl_bits[7] = 0;
        dbl_bit     = (64 - (53 - 1));
        for (mantissa_bit = 0; mantissa_bit < (53 - 1); mantissa_bit += 8) {
            unsigned char ui = mantissa[mantissa_bit >> 3];
            int halfbits;
            if (mantissa_bit + 8 > (53 - 1)) {
                ui &= 0xff << ((53 - 1) - mantissa_bit);
            }
            halfbits = (dbl_bit & 7);
            dbl_bits[dbl_bit >> 3] |= (unsigned char) (ui >> halfbits);
            dbl_bit += 8;
            dbl_bits[dbl_bit >> 3] |= (unsigned char) (ui << (8 - halfbits));
        }
        exponent += 1024 - 1;
        if ((exponent & ~(1024 * 2 - 1))) {
            *overflow = 1;
            return 0.0;
        }
        exponent <<= 32 - (64 - (53 - 1) - 1);
        dbl_bits[0] |= exponent >> 25;
        if ((64 - (53 - 1) - 1) > 7) {
            dbl_bits[1] |= exponent >> 17;
        }
        if ((64 - (53 - 1) - 1) > 15) {
            dbl_bits[2] |= exponent >> 9;
        }
        if ((64 - (53 - 1) - 1) > 23) {
            dbl_bits[3] |= exponent >> 1;
        }
        if (sig_negative) {
            dbl_bits[0] |= 0x80;
        }
        int i;
        unsigned char *c = dbl_bits;
        unsigned char temp;
        for (i = 0; i < (64 / 8) / 2; i++) {
            temp                = c[i];
            c[i]                = c[(64 / 8) - 1 - i];
            c[(64 / 8) - 1 - i] = temp;
        }
        result = *(long double *) dbl_bits;
        return result;
    }
}
