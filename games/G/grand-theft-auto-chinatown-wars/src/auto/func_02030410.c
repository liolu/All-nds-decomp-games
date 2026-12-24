/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020caef0();
s32 func_02030410(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0           = M2C_FIELD((void *) func_020caef0(
                            M2C_FIELD(*M2C_FIELD((arg1 + 0xD8 + (M2C_FIELD(arg1, u8 *, 0xD8) * 4)), void ***, 0x14), s32(**)(),
                                                0x1C)(M2C_FIELD((arg1 + 0xD8 + (M2C_FIELD(arg1, u8 *, 0xD8) * 4)), void ***, 0x14))),
                                  s32 *, 0x1C);
    *(M2C_UNK *) arg0 = temp_r0;
    return temp_r0;
}
