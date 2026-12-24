/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

s32 func_02027174();                         /* extern */
extern M2C_UNK data_02080a90;

void *func_0205a02c(void *arg0, s32 arg1, u8 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02080a90;
    M2C_FIELD(arg0, u8 *, 4)       = arg2;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = func_02027174(M2C_FIELD(arg0, s32 *, 8) * 0xC, M2C_FIELD(arg0, u8 *, 4));
    return arg0;
}
