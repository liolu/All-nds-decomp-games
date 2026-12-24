/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov087_02225c50();
s32 func_ov087_022287ec(void *arg0, s32 arg1) {
    u8 temp_r3;

    temp_r3                      = M2C_FIELD(arg0, u8 *, 0x4A0);
    M2C_FIELD(arg0, u8 *, 0x4A0) = (u8) (temp_r3 + 1);
    func_ov087_02225c50((s32) (arg0 + (temp_r3 << 5)), arg1);
    return M2C_FIELD(arg0, u8 *, 0x4A0) - 1;
}
