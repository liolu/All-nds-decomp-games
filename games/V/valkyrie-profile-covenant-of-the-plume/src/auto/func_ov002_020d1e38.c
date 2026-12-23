#include "m2c.h"

M2C_UNK func_ov002_020bfe24();     /* extern */
M2C_UNK func_ov002_020d49a0();       /* extern */
extern M2C_UNK data_ov002_020f1110;

s32 func_ov002_020d1e38(void *arg0) {
    s32 var_r0;
    u8 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x11B) == 0) {
        func_ov002_020bfe24(M2C_FIELD(arg0, void **, 0x144), &data_ov002_020f1110);
        M2C_FIELD(arg0, s8 *, 0xBF)  = 0;
        M2C_FIELD(arg0, u8 *, 0x11B) = 1U;
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x144), u8 *, 0x53) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 1) {
        temp_r0 = M2C_FIELD(arg0, u8 *, 0x176);
        if (((u32) temp_r0 >= 3U) || (M2C_FIELD((arg0 + temp_r0), s8 *, 0x190) == -1)) {
            M2C_FIELD(arg0, s8 *, 0x11D) = 0;
        } else {
            M2C_FIELD(arg0, s8 *, 0x11D) = 1;
        }
        func_ov002_020d49a0(arg0, 2);
        M2C_FIELD(arg0, s8 *, 0x1AE) = 0;
    }
    return 0;
}
