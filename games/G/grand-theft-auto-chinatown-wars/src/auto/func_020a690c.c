/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d0();
void func_020a690c(s32 arg0, s8 arg1) {
    void *temp_r0;

    temp_r0                         = (void *) func_020a74d0(arg0);
    M2C_FIELD(temp_r0, s8 *, 0x1CE) = arg1;
    if ((M2C_FIELD(temp_r0, s8 *, 0x1CE) == 0) && (M2C_FIELD(temp_r0, u16 *, 0x1C8) == 0xFFFE)) {
        M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(), 0xF8)(temp_r0);
    }
}
