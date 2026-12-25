#include "m2c.h"

s32 func_02009920();
s32 func_02009960();
s32 func_020cd910();
extern M2C_UNK data_020fd85a;

s32 func_ov012_02207874(void *arg0) {
    s16 x;
    s16 y;
    s32 flag;

    x    = (s16) func_02009920(&data_020fd85a);
    y    = (s16) func_02009960(&data_020fd85a);
    flag = 0;
    if (func_020cd910(x - M2C_FIELD(arg0, s16 *, 0xFB8)) > 1 || func_020cd910(y - M2C_FIELD(arg0, s16 *, 0xFBA)) > 1) {
        flag = 1;
    }
    M2C_FIELD(arg0, s16 *, 0xFB8) = x;
    M2C_FIELD(arg0, s16 *, 0xFBA) = y;
    return flag;
}
