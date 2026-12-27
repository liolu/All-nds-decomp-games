#include "m2c.h"
extern u8 *data_021cf9ac;
s32 func_0209e088(s32);
s32 func_02116424(s16);
void func_02116398(s32 x) {
    u8 *p = data_021cf9ac;
    s16 v = p[0xD] + func_02116424(func_0209e088(x));
    if (v > p[0xE]) {
        v = p[0xE];
    }
    if (v < 0) {
        v = 0;
    }
    p[0xD] = v;
}
