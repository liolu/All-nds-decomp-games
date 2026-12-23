/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002260();               /* extern */
extern M2C_UNK data_020a1584;

void *func_0202d994(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a1584;
    M2C_FIELD(arg0, s32 *, 0x10)   = func_02002260(arg2, arg1, 0);
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    temp_r1                        = M2C_FIELD(arg0, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x10)   = temp_r1;
    temp_r0                        = ((temp_r1 + 7) & ~3) - 4;
    M2C_FIELD(arg0, s32 *, 0xC)    = temp_r0;
    M2C_FIELD(arg0, s32 *, 4)      = temp_r0;
    M2C_FIELD(arg0, s32 *, 8)      = arg2;
    return arg0;
}
