/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021095c4();
void func_02136d30();
s32 func_02106c54(s32 arg0, s32 arg1) {
    u32 temp_r4;
    void *temp_r0;

    temp_r4 = *(M2C_UNK *) arg1 + 2;
    if (temp_r4 > 2U) {
        func_02136d30(arg1 + 4, func_021095c4() + 0x350, (temp_r4 - 2) * 4);
    }
    M2C_FIELD((void *) func_021095c4(), s32 *, 0x348) = (s32) (temp_r4 - 1);
    temp_r0                                           = (void *) func_021095c4();
    M2C_FIELD(temp_r0, s32 *, 0x34C)                  = arg0;
    return (s32) temp_r0;
}
