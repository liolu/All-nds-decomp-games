/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"
extern const char data_0209363c[];
extern const char data_02093640[];
extern const char data_02093644[];
extern s32 func_02005afc(char *, const char *, ...);

/* prints a float with three decimals */
s32 func_01ffe958(char *dst, f32 value) {
    s32 digits[3];
    f32 rest;
    s32 whole;
    s32 i;
    if (dst == 0) {
        return 0;
    }
    rest = value >= 0.0f ? value : 0.0f - value;
    whole = (s32) rest;
    for (i = 0; i < 3; i++) {
        rest *= 10.0f;
        digits[i] = (s32) rest % 10;
    }
    func_02005afc(dst, data_02093644, value < 0.0f ? data_0209363c : data_02093640, whole, digits[0], digits[1], digits[2]);
    return 1;
}
