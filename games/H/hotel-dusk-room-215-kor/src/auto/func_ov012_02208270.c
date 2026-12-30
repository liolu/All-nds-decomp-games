#include "m2c.h"

s32 func_020098f8();
s32 func_02009938();
s32 func_020cdd64();
extern M2C_UNK data_020fdc9a;

s32 func_ov012_02208270(void *arg0) {
    s16 x;
    s16 y;
    s32 flag;

    x    = (s16) func_020098f8(&data_020fdc9a);
    y    = (s16) func_02009938(&data_020fdc9a);
    flag = 0;
    if (func_020cdd64(x - M2C_FIELD(arg0, s16 *, 0xFB8)) > 1 || func_020cdd64(y - M2C_FIELD(arg0, s16 *, 0xFBA)) > 1) {
        flag = 1;
    }
    M2C_FIELD(arg0, s16 *, 0xFB8) = x;
    M2C_FIELD(arg0, s16 *, 0xFBA) = y;
    return flag;
}
