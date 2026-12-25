/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Decimal {
    char sign;    // 0x00
    char unk_01;  // 0x01
    s16 exponent; // 0x02
    u8 length;    // 0x04
    u8 text[32];  // 0x05
    u8 unk_25;    // 0x25
} Decimal;

extern const char data_02096c0c[];
extern const char data_02096c3c[];
extern const char data_02096c64[];
extern const char data_02096c7c[];
extern const char data_02096c8c[];
extern const char data_02096c94[];
extern const char data_02096c9c[];
extern const char data_02096ca4[];
extern const char data_02096cac[];
extern const char data_02096cb0[];
extern const char data_02096cb4[];
extern const char data_02096cb8[];
extern const char data_02096cbc[];
extern const char data_02096cc0[];
extern const char data_02096cc4[];
extern const char data_02096cc8[];
extern const char data_02096ccc[];
extern const char data_02096cd0[];
extern const char data_02096cd4[];
extern const char data_02096cd8[];
extern const char data_02096cdc[];
void func_0201a48c(Decimal *decimal, const char *text, int exponent);
void func_0201a308(Decimal *result, const Decimal *x, const Decimal *y);

/* result = 2 ^ exponent. */
void func_0201a528(Decimal *result, int exponent) {
    switch (exponent) {
        case -64:
            func_0201a48c(result, data_02096c0c, -20);
            return;
        case -53:
            func_0201a48c(result, data_02096c3c, -16);
            return;
        case -32:
            func_0201a48c(result, data_02096c64, -10);
            return;
        case -16:
            func_0201a48c(result, data_02096c7c, -5);
            return;
        case -8:
            func_0201a48c(result, data_02096c8c, -3);
            return;
        case -7:
            func_0201a48c(result, data_02096c94, -3);
            return;
        case -6:
            func_0201a48c(result, data_02096c9c, -2);
            return;
        case -5:
            func_0201a48c(result, data_02096ca4, -2);
            return;
        case -4:
            func_0201a48c(result, data_02096cac, -2);
            return;
        case -3:
            func_0201a48c(result, data_02096cb0, -1);
            return;
        case -2:
            func_0201a48c(result, data_02096cb4, -1);
            return;
        case -1:
            func_0201a48c(result, data_02096cb8, -1);
            return;
        case 0:
            func_0201a48c(result, data_02096cbc, 0);
            return;
        case 1:
            func_0201a48c(result, data_02096cc0, 0);
            return;
        case 2:
            func_0201a48c(result, data_02096cc4, 0);
            return;
        case 3:
            func_0201a48c(result, data_02096cc8, 0);
            return;
        case 4:
            func_0201a48c(result, data_02096ccc, 1);
            return;
        case 5:
            func_0201a48c(result, data_02096cd0, 1);
            return;
        case 6:
            func_0201a48c(result, data_02096cd4, 1);
            return;
        case 7:
            func_0201a48c(result, data_02096cd8, 2);
            return;
        case 8:
            func_0201a48c(result, data_02096cdc, 2);
            return;
    }
    {
        Decimal half;

        func_0201a528(&half, (int) (exponent + ((u32) (exponent & 0x80000000) >> 31)) >> 1);
        func_0201a308(result, &half, &half);
        if (exponent & 1) {
            Decimal copy = *result;

            if (exponent > 0) {
                func_0201a48c(&half, data_02096cc0, 0);
            } else {
                func_0201a48c(&half, data_02096cb8, -1);
            }
            func_0201a308(result, &copy, &half);
        }
    }
}
