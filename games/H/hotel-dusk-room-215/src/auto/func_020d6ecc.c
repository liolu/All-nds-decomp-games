#include "m2c.h"

typedef struct {
    s8 sign;
    u8 unk_1;
    s16 exponent;
    u8 length;
    u8 text[32];
    u8 unk_25;
} Decimal;

extern const f32 data_020fd0ac;
extern const f64 data_020fd31c[8];
extern const char data_020fd430[];

f64 func_020d58bc(f64, f64);
f64 func_020d5cf0(f64, int);
f64 func_020d60c8(f64, f64);
void func_020d6420(Decimal *, const char *, int);
int func_020d6840(Decimal *, Decimal *);
int func_020d6920(Decimal *, Decimal *);
void func_020d6a00(Decimal *, Decimal *, Decimal *);
void func_020d6ca4(Decimal *, f64);
int func_020d75f8(f64);

f64 func_020d6ecc(Decimal *source) {
    if (source->length == 0) {
        return func_020d58bc(0.0, source->sign == 0 ? 1.0 : -1.0);
    }
    switch (source->text[0]) {
        case '0':
            return func_020d58bc(0.0, source->sign == 0 ? 1.0 : -1.0);
        case 'I':
            return func_020d58bc((f64) data_020fd0ac, source->sign == 0 ? 1.0 : -1.0);
        case 'N': {
            f64 result;
            u64 *bits = (u64 *) &result;

            *bits = 0x7FF0000000000000ULL;
            if (source->sign != 0) {
                *bits |= 0x8000000000000000ULL;
            }
            *bits |= 0x0008000000000000ULL;
            return result;
        }
    }
    {
        Decimal decimal = *source;
        u8 *digit       = decimal.text;
        u8 *end         = digit + decimal.length;
        f64 guess;
        int exponent;

        for (; digit < end; digit++) {
            *digit -= '0';
        }
        decimal.exponent += decimal.length - 1;
        exponent = decimal.exponent;
        {
            Decimal max;

            func_020d6420(&max, data_020fd430, 308);
            if (func_020d6920(&max, &decimal)) {
                return func_020d58bc((f64) data_020fd0ac, source->sign == 0 ? 1.0 : -1.0);
            }
        }
        digit = decimal.text;
        guess = *digit++;
        while (digit < end) {
            u32 value = 0;
            int i;
            f64 scaled;
            f64 sum;
            int count = (int) (end - digit) % 8;

            if (count == 0) {
                count = 8;
            }
            for (i = 0; i < count; i++, digit++) {
                value = value * 10 + *digit;
            }
            scaled = guess * data_020fd31c[count - 1];
            sum    = scaled + value;
            if (value != 0 && scaled == sum) {
                break;
            }
            guess = sum;
            exponent -= count;
        }
        if (exponent < 0) {
            guess /= func_020d60c8(5.0, -exponent);
        } else {
            guess *= func_020d60c8(5.0, exponent);
        }
        guess = func_020d5cf0(guess, exponent);
        if (func_020d75f8(guess) == 2) {
            guess = 1.7976931348623157e308;
        }
        {
            Decimal low;
            Decimal high;
            Decimal lowDistance;
            Decimal highDistance;
            f64 next;
            u64 *bits = (u64 *) &next;
            int isLow = 0;

            func_020d6ca4(&low, guess);
            if (func_020d6840(&low, &decimal)) {
                goto done;
            }
            if (func_020d6920(&low, &decimal)) {
                isLow = 1;
            }
            next = guess;
            while (1) {
                if (isLow) {
                    ++*bits;
                    switch (func_020d75f8(next)) {
                        case 2:
                            goto done;
                    }
                } else {
                    --*bits;
                }
                func_020d6ca4(&high, next);
                if (isLow && !func_020d6920(&high, &decimal)) {
                    break;
                } else if (!isLow && !func_020d6920(&decimal, &high)) {
                    f64 swap;

                    lowDistance = low;
                    low         = high;
                    high        = lowDistance;
                    swap        = guess;
                    guess       = next;
                    next        = swap;
                    break;
                }
                low   = high;
                guess = next;
            }
            func_020d6a00(&lowDistance, &decimal, &low);
            func_020d6a00(&highDistance, &high, &decimal);
            if (func_020d6840(&lowDistance, &highDistance)) {
                if (*(u64 *) &guess & 1) {
                    guess = next;
                }
            } else if (!func_020d6920(&lowDistance, &highDistance)) {
                guess = next;
            }
        }
    done:
        if (decimal.sign != 0) {
            guess = -guess;
        }
        return guess;
    }
}
