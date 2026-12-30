#include "m2c.h"

s32 func_020099b4();
s32 func_020099f4();
s32 func_020cfab8();
extern M2C_UNK data_02100d3a;

s32 func_ov012_0220ade4(void *arg0) {
    s16 x;
    s16 y;
    s32 flag;

    x    = (s16) func_020099b4(&data_02100d3a);
    y    = (s16) func_020099f4(&data_02100d3a);
    flag = 0;
    if (func_020cfab8(x - M2C_FIELD(arg0, s16 *, 0xFB8)) > 1 || func_020cfab8(y - M2C_FIELD(arg0, s16 *, 0xFBA)) > 1) {
        flag = 1;
    }
    M2C_FIELD(arg0, s16 *, 0xFB8) = x;
    M2C_FIELD(arg0, s16 *, 0xFBA) = y;
    return flag;
}
