/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02029c30();          /* extern */
M2C_UNK func_02029c6c();     /* extern */
s32 func_02029f2c();  /* extern */

void func_02029fe0(void *arg0, s32 arg1, s32 arg2) {
    s32 sp8;
    s32 sp4;
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;

    temp_r0 = func_02029f2c(arg0, arg1, arg2, &sp4, &sp8);
    temp_r1 = sp4 * 0x10;
    temp_r2 = sp8 * 0x10;
    if (M2C_FIELD(arg0, u8 *, 0x42) != 0) {
        func_02029c6c(temp_r0, arg1 - temp_r1, arg2 - temp_r2, M2C_FIELD(arg0, u16 *, 0x38),
                      (s32) M2C_FIELD(arg0, u16 *, 0x3A));
        return;
    }
    func_02029c30(temp_r0, arg1 - temp_r1, arg2 - temp_r2, M2C_FIELD(arg0, u16 *, 0x38));
}
