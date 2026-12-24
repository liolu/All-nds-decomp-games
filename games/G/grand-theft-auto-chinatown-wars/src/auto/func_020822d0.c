/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02081ed0();                      /* extern */
s32 func_020cc438();                     /* extern */
s32 func_020f49fc();                /* extern */

void func_020822d0(void *arg0, void **arg1) {
    void *temp_r4;
    void *temp_r6;

    temp_r4 = *arg1;
    temp_r6 = *M2C_FIELD(temp_r4, void ***, 0x19C);
    if ((temp_r6 != NULL) && (func_020f49fc(temp_r6 + 0x380, temp_r4, 0) != 0) &&
        (((u32) (M2C_FIELD(temp_r6, s32 *, 0x3D0) << 0x1D) >> 0x1F) != 0) &&
        (((u32) (M2C_FIELD(temp_r4, s32 *, 0x1F0) << 0xC) >> 0x1F) != 0) && (func_020cc438(temp_r4 + 0xD8, 0) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x28) = 4;
        func_02081ed0(arg0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = 6;
    func_02081ed0(arg0);
}
