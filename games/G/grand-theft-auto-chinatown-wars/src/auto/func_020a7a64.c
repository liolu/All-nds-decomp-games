/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02044dc0();
void func_020d8c9c();
extern M2C_UNK data_021e0dec;

void func_020a7a64(s32 arg0, s32 arg1, void *arg2, s32 arg3, s32 arg4) {
    s32 sp4[2];
    s32 temp_r0;

    temp_r0 = func_02044dc0((s32) &data_021e0dec, 6, 0xB0);
    if (temp_r0 != 0) {
        M2C_FIELD(sp4, s16 *, 0) = (s16) M2C_FIELD(arg2, s32 *, 0);
        M2C_FIELD(sp4, s16 *, 2) = (s16) M2C_FIELD(arg2, s32 *, 4);
        M2C_FIELD(sp4, s16 *, 4) = (s16) M2C_FIELD(arg2, s32 *, 8);
        func_020d8c9c(temp_r0, arg1, (s32) sp4, arg3, /* extra? */ arg4);
    }
}
