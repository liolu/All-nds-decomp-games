/* compiler: 1.2/sp2p3 */
#include "m2c.h"

/* Decimal number of the C library: sign, exponent, digits. */
typedef struct {
    s8 sgn;
    s8 unused;
    s16 exp;
    struct {
        u8 length;
        u8 text[32];
        u8 unused;
    } sig;
} decimal;

extern const char data_02136dbc[];
extern const char data_02136dec[];
extern const char data_02136e14[];
extern const char data_02136e2c[];
extern const char data_02136e3c[];
extern const char data_02136e44[];
extern const char data_02136e4c[];
extern const char data_02136e54[];
extern const char data_02136e5c[];
extern const char data_02136e60[];
extern const char data_02136e64[];
extern const char data_02136e68[];
extern const char data_02136e6c[];
extern const char data_02136e70[];
extern const char data_02136e74[];
extern const char data_02136e78[];
extern const char data_02136e7c[];
extern const char data_02136e80[];
extern const char data_02136e84[];
extern const char data_02136e88[];
extern const char data_02136e8c[];

void func_02115a4c(decimal *d, const char *s, s16 exp);
void func_02115b10(decimal *result, const decimal *x, const decimal *y);

/* result = 2 ^ exp, in decimal. */
void func_0211566c(decimal *result, s32 exp) {
    switch (exp) {
        case -64:
            func_02115a4c(result, data_02136dbc, -20);
            return;
        case -53:
            func_02115a4c(result, data_02136dec, -16);
            return;
        case -32:
            func_02115a4c(result, data_02136e14, -10);
            return;
        case -16:
            func_02115a4c(result, data_02136e2c, -5);
            return;
        case -8:
            func_02115a4c(result, data_02136e3c, -3);
            return;
        case -7:
            func_02115a4c(result, data_02136e44, -3);
            return;
        case -6:
            func_02115a4c(result, data_02136e4c, -2);
            return;
        case -5:
            func_02115a4c(result, data_02136e54, -2);
            return;
        case -4:
            func_02115a4c(result, data_02136e5c, -2);
            return;
        case -3:
            func_02115a4c(result, data_02136e60, -1);
            return;
        case -2:
            func_02115a4c(result, data_02136e64, -1);
            return;
        case -1:
            func_02115a4c(result, data_02136e68, -1);
            return;
        case 0:
            func_02115a4c(result, data_02136e6c, 0);
            return;
        case 1:
            func_02115a4c(result, data_02136e70, 0);
            return;
        case 2:
            func_02115a4c(result, data_02136e74, 0);
            return;
        case 3:
            func_02115a4c(result, data_02136e78, 0);
            return;
        case 4:
            func_02115a4c(result, data_02136e7c, 1);
            return;
        case 5:
            func_02115a4c(result, data_02136e80, 1);
            return;
        case 6:
            func_02115a4c(result, data_02136e84, 1);
            return;
        case 7:
            func_02115a4c(result, data_02136e88, 2);
            return;
        case 8:
            func_02115a4c(result, data_02136e8c, 2);
            return;
    }
    {
        decimal x2;
        decimal temp;

        func_0211566c(&x2, (s32) (exp + ((u32) (exp & 0x80000000) >> 0x1F)) >> 1);
        func_02115b10(result, &x2, &x2);
        if (exp & 1) {
            temp = *result;
            if (exp > 0) {
                func_02115a4c(&x2, data_02136e70, 0);
            } else {
                func_02115a4c(&x2, data_02136e68, -1);
            }
            func_02115b10(result, &temp, &x2);
        }
    }
}
