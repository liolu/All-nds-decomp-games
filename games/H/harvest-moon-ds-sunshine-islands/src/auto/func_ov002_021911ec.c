#include "m2c.h"

M2C_UNK func_02029180();                         /* extern */
M2C_UNK func_02035fc0();            /* extern */
s32 func_ov002_021916d4();                       /* extern */
M2C_UNK func_ov002_02191da8();                   /* extern */

s32 func_ov002_021911ec(void *arg0) {
    s32 temp_r4;
    u8 temp_r0;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xB4);
    if (temp_r4 != 0) {
        func_ov002_02191da8(temp_r4);
        func_02029180(temp_r4);
    }
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x54);
    if ((u32) temp_r0 < 2U) {
        M2C_FIELD(arg0, u8 *, 0x54) = (u8) (temp_r0 + 1);
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xB8) = func_ov002_021916d4(M2C_FIELD(arg0, s32 *, 0xBC));
    func_02035fc0(0x110, 1);
    return 1;
}
