/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov078_022279ac();
s32 func_ov078_0222caf0(void *arg0, s32 arg1) {
    u8 temp_r3;

    temp_r3                      = M2C_FIELD(arg0, u8 *, 0x1E0);
    M2C_FIELD(arg0, u8 *, 0x1E0) = (u8) (temp_r3 + 1);
    func_ov078_022279ac((s32) (arg0 + (0x28 * temp_r3)), arg1);
    return M2C_FIELD(arg0, u8 *, 0x1E0) - 1;
}
