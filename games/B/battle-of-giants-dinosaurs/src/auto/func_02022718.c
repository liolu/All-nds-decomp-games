/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_020f10d4();              /* extern */
M2C_UNK func_ov001_020f10f0();               /* extern */

void func_02022718(void *arg0, s32 arg1) {
    u8 temp_r6;

    temp_r6 = (u8) M2C_FIELD(arg0, s32 *, 8);
    func_ov001_020f10f0(arg1, M2C_FIELD(arg0, u8 *, 4));
    func_ov001_020f10f0(arg1, temp_r6);
    func_ov001_020f10d4(arg1, M2C_FIELD(arg0, u16 *, 0xC));
}
