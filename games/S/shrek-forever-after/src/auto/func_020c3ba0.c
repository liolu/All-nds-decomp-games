/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057c94();              /* extern */

void func_020c3ba0(void *arg0, void *arg1) {
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 0)   = (s32) M2C_FIELD(arg1, s32 *, 0);
    temp_r1                     = M2C_FIELD(arg1, void **, 4);
    M2C_FIELD(arg0, void **, 4) = temp_r1;
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) (M2C_FIELD(temp_r1, s32 *, 4) + 1);
    }
    func_02057c94(arg0 + 8, arg1 + 8);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    M2C_FIELD(arg0, u8 *, 0x18)  = (u8) M2C_FIELD(arg1, u8 *, 0x18);
}
