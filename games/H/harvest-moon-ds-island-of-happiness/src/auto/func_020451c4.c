#include "m2c.h"

s32 func_0203c88c();                             /* extern */
extern M2C_UNK data_020d008c;

void *func_020451c4(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d008c;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    if (arg1 > 0) {
        M2C_FIELD(arg0, s32 *, 4) = func_0203c88c(arg1);
    }
    if (arg2 > 0) {
        M2C_FIELD(arg0, s32 *, 8)   = func_0203c88c(arg2 * 8);
        M2C_FIELD(arg0, s32 *, 0xC) = arg2;
    }
    return arg0;
}
