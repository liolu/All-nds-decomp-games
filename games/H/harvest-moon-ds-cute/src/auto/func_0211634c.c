#include "m2c.h"
extern s8 data_0214ae84[];
extern u8 *data_021cf9ac;
s32 func_02116424(s32);
void func_0211634c(s32 i) {
    u8 *p = data_021cf9ac;
    s16 v = p[0xD] + func_02116424(data_0214ae84[i]);
    if (v > p[0xE]) {
        v = p[0xE];
    }
    if (v < 0) {
        v = 0;
    }
    p[0xD] = v;
}
