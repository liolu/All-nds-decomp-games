#include "m2c.h"

s32 func_02009908();
s32 func_02009948();
s32 func_020cdbfc();
extern M2C_UNK data_020fdd5a;

s32 func_ov012_022078f4(void *arg0) {
    s16 x;
    s16 y;
    s32 flag;

    x    = (s16) func_02009908(&data_020fdd5a);
    y    = (s16) func_02009948(&data_020fdd5a);
    flag = 0;
    if (func_020cdbfc(x - M2C_FIELD(arg0, s16 *, 0xFB8)) > 1 || func_020cdbfc(y - M2C_FIELD(arg0, s16 *, 0xFBA)) > 1) {
        flag = 1;
    }
    M2C_FIELD(arg0, s16 *, 0xFB8) = x;
    M2C_FIELD(arg0, s16 *, 0xFBA) = y;
    return flag;
}
