/* compiler: 1.2/b56 */
#include "m2c.h"

s16 func_02003030();                    /* extern */

void func_020c5f30(void *arg0, void *arg1) {
    s32 var_r0;
    u32 temp_r0;

    temp_r0 = (u32) (M2C_FIELD(M2C_FIELD(arg1, void **, 0), u16 *, 6) << 0x19) >> 0x19;
    if (temp_r0 == 0) {
        var_r0 = 0;
    } else {
        var_r0 = func_02003030(temp_r0 - 1, 0xA) + 1;
    }
    M2C_FIELD(arg1, s16 *, 0x14) = func_02003030(M2C_FIELD(arg1, s16 *, 0x14) * var_r0, 0xA);
    M2C_FIELD(arg1, s16 *, 0x14) = func_02003030((0xC8 - M2C_FIELD(arg0, s16 *, 0xE)) * M2C_FIELD(arg1, s16 *, 0x14), 0x64);
    if ((s32) M2C_FIELD(arg1, s16 *, 0x14) >= 0x3E7) {
        M2C_FIELD(arg1, s16 *, 0x14) = 0x3E7;
    }
    M2C_FIELD(arg0, s16 *, 0x12) = func_02003030((0xC8 - M2C_FIELD(arg0, s16 *, 0xE)) * M2C_FIELD(arg1, s16 *, 0xC), 0x64);
    M2C_FIELD(arg0, s16 *, 8) =
        (s16) (((u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0), u16 *, 6) << 0x19) >> 0x19) - M2C_FIELD(arg0, s16 *, 0x12));
}
