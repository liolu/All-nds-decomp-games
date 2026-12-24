/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02036e60 from battle-of-giants-dinosaurs/src/donor/func_02036e60.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef signed char s8;
typedef signed short int s16;
typedef unsigned long long int u64;
extern double func_02017e44(double, double);
extern double func_02018668(double, double);
extern double func_02018278(double, int);
typedef struct {
    s8 sign, pad;
    s16 exponent;
    u8 length, digits[32];
} Dec;
typedef union {
    double d;
    u64 bits;
} Bits;
extern void func_020189c0(Dec *, const char *, s16);
extern void func_02019244(Dec *, double);
extern void func_02018fa0(Dec *, const Dec *, const Dec *);
extern int func_02018de0(const Dec *, const Dec *);
extern int func_02018ec0(const Dec *, const Dec *);
extern int func_02019b38(double);
extern const char data_020db6ec[];
extern const double data_020db5d8[];
extern float data_020db36c;
extern double func_0201946c(const Dec *);
double func_0201946c(const Dec *dec) {
    Dec input, limit, low, high, temp, delta;
    Bits nan;
    double approx;
    Bits adjacent;
    u8 *end, *next;
    u64 *step;

    struct {
        unsigned int digits;
        int count;
    } group;

    int exponent, j, up, down;
    if (dec->length == 0) {
        return func_02017e44(0.0, dec->sign == 0 ? 1.0 : -1.0);
    }
    switch (dec->digits[0]) {
        case '0':
            return func_02017e44(0.0, dec->sign == 0 ? 1.0 : -1.0);
        case 'I':
            return func_02017e44((double) data_020db36c, dec->sign == 0 ? 1.0 : -1.0);
        case 'N': {
            u64 *bits  = &nan.bits;
            u32 *words = (u32 *) bits;
            words[0]   = 0;
            words[1]   = 0x7ff00000;
            if (dec->sign) {
                *bits |= 0x8000000000000000ULL;
            }
            *bits |= 0x8000000000000ULL;
            return nan.d;
        }
    }
    input = *dec;
    next  = input.digits;
    end   = next + input.length;
    while (next < end) {
        *next -= '0';
        next++;
    }
    input.exponent += input.length - 1;
    exponent = input.exponent;
    func_020189c0(&limit, data_020db6ec, 308);
    if (func_02018ec0(&limit, &input)) {
        return func_02017e44((double) data_020db36c, dec->sign == 0 ? 1.0 : -1.0);
    }
    next   = input.digits;
    approx = (u32) *next++;
    while (next < end) {
        double product, added;
        group.count  = (end - next) % 8;
        group.digits = 0;
        if (group.count == 0) {
            group.count = 8;
        }
        for (j = 0; j < group.count; j++) {
            group.digits *= 10;
            group.digits += *next++;
        }
        product = approx * data_020db5d8[group.count - 1];
        added   = product + (double) group.digits;
        if (group.digits != 0 && product == added) {
            break;
        }
        approx = added;
        exponent -= group.count;
    }
    if (exponent < 0) {
        approx /= func_02018668(5.0, -exponent);
    } else {
        approx *= func_02018668(5.0, exponent);
    }
    approx = func_02018278(approx, exponent);
    if (func_02019b38(approx) == 2) {
        (*(u64 *) &approx) = 0x7fefffffffffffffULL;
    }
    step = &adjacent.bits;
    up   = 0;
    func_02019244(&low, approx);
    if (!func_02018de0(&low, &input)) {
        if (func_02018ec0(&low, &input)) {
            up = 1;
        }
        adjacent.d = approx;
        down       = (up == 0) ? 1 : 0;
        for (;;) {
            if (!down) {
                (*step)++;
                if (func_02019b38(adjacent.d) == 2) {
                    goto done;
                }
            } else {
                (*step)--;
            }
            func_02019244(&high, adjacent.d);
            if (up && !func_02018ec0(&high, &input)) {
                break;
            }
            if (!up && !func_02018ec0(&input, &high)) {
                double swap;
                temp       = low;
                low        = high;
                high       = temp;
                swap       = approx;
                approx     = adjacent.d;
                adjacent.d = swap;
                break;
            }
            low    = high;
            approx = adjacent.d;
        }
        func_02018fa0(&temp, &input, &low);
        func_02018fa0(&delta, &high, &input);
        if (func_02018de0(&temp, &delta)) {
            if ((*(u64 *) &approx) & 1) {
                approx = adjacent.d;
            }
        } else if (!func_02018ec0(&temp, &delta)) {
            approx = adjacent.d;
        }
    }
done:
    if (input.sign) {
        approx = 0.0 - approx;
    }
    return approx;
}
