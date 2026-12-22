#include "m2c.h"

s32 func_020131e4(); /* extern */
extern s16 data_020aec30;
extern s32 data_020aec84;
extern s32 data_020aec90;
extern M2C_UNK func_020714f0;
extern M2C_UNK func_02071500;

void *func_0207195c(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s32 *, 8) = func_020131e4(arg1, 0x14, 8, &func_020714f0, &func_02071500);
    M2C_FIELD(arg0, s16 *, 6) = arg1;
    M2C_FIELD(arg0, s16 *, 0) = 0;
    M2C_FIELD(arg0, s16 *, 2) = 0;
    M2C_FIELD(arg0, s16 *, 4) = 0;
    data_020aec84             = M2C_FIELD(arg0, s32 *, 8);
    data_020aec90             = 0x14;
    data_020aec30             = 0;
    return arg0;
}
