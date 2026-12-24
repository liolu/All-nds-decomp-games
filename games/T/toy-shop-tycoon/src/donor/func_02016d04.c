/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_02036e60 from battle-of-giants-dinosaurs/src/donor/func_02036e60.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef unsigned char u8;
typedef unsigned long u32;
typedef signed char s8;
typedef signed short int s16;
typedef unsigned long long int u64;
extern double func_02015bb0(double, double);
extern double func_02015f00(double, double);
extern double func_02015cb4(double, int);
typedef struct {
    s8 sign, pad;
    s16 exponent;
    u8 length, digits[32];
} Dec;
typedef union {
    double d;
    u64 bits;
} Bits;
extern void func_02016258(Dec *, const char *, s16);
extern void func_02016adc(Dec *, double);
extern void func_02016838(Dec *, const Dec *, const Dec *);
extern int func_02016678(const Dec *, const Dec *);
extern int func_02016758(const Dec *, const Dec *);
extern int func_020173d0(double);
extern const char data_0207b888[];
extern const double data_0207b774[];
extern float data_0207b504;
extern double func_02016d04(const Dec *);
double func_02016d04(const Dec *dec) {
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
        return func_02015bb0(0.0, dec->sign == 0 ? 1.0 : -1.0);
    }
    switch (dec->digits[0]) {
        case '0':
            return func_02015bb0(0.0, dec->sign == 0 ? 1.0 : -1.0);
        case 'I':
            return func_02015bb0((double) data_0207b504, dec->sign == 0 ? 1.0 : -1.0);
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
    func_02016258(&limit, data_0207b888, 308);
    if (func_02016758(&limit, &input)) {
        return func_02015bb0((double) data_0207b504, dec->sign == 0 ? 1.0 : -1.0);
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
        product = approx * data_0207b774[group.count - 1];
        added   = product + (double) group.digits;
        if (group.digits != 0 && product == added) {
            break;
        }
        approx = added;
        exponent -= group.count;
    }
    if (exponent < 0) {
        approx /= func_02015f00(5.0, -exponent);
    } else {
        approx *= func_02015f00(5.0, exponent);
    }
    approx = func_02015cb4(approx, exponent);
    if (func_020173d0(approx) == 2) {
        (*(u64 *) &approx) = 0x7fefffffffffffffULL;
    }
    step = &adjacent.bits;
    up   = 0;
    func_02016adc(&low, approx);
    if (!func_02016678(&low, &input)) {
        if (func_02016758(&low, &input)) {
            up = 1;
        }
        adjacent.d = approx;
        down       = (up == 0) ? 1 : 0;
        for (;;) {
            if (!down) {
                (*step)++;
                if (func_020173d0(adjacent.d) == 2) {
                    goto done;
                }
            } else {
                (*step)--;
            }
            func_02016adc(&high, adjacent.d);
            if (up && !func_02016758(&high, &input)) {
                break;
            }
            if (!up && !func_02016758(&input, &high)) {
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
        func_02016838(&temp, &input, &low);
        func_02016838(&delta, &high, &input);
        if (func_02016678(&temp, &delta)) {
            if ((*(u64 *) &approx) & 1) {
                approx = adjacent.d;
            }
        } else if (!func_02016758(&temp, &delta)) {
            approx = adjacent.d;
        }
    }
done:
    if (input.sign) {
        approx = 0.0 - approx;
    }
    return approx;
}
