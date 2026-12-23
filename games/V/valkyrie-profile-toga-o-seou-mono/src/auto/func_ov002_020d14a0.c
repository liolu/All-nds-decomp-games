#include "m2c.h"

M2C_UNK func_ov002_020bfdfc();           /* extern */
M2C_UNK func_ov002_020bfe1c();        /* extern */
M2C_UNK func_ov002_020d4978();       /* extern */

s32 func_ov002_020d14a0(void *arg0) {
    s32 var_r0;

    if ((M2C_FIELD(arg0, u8 *, 0x11B) == 0) && (M2C_FIELD(arg0, void **, 0x18C) != NULL)) {
        func_ov002_020bfe1c(M2C_FIELD(arg0, void **, 0x144), arg0 + 0xE0);
        if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18C), s32 *, 8) == 0) {
            func_ov002_020d4978(arg0, 0);
        } else {
            M2C_FIELD(arg0, s8 *, 0x11D) = 0;
            func_ov002_020bfdfc(M2C_FIELD(arg0, void **, 0x144), M2C_FIELD(M2C_FIELD(arg0, void **, 0x18C), s32 *, 8));
            M2C_FIELD(arg0, u8 *, 0x11B) = (u8) (M2C_FIELD(arg0, u8 *, 0x11B) + 1);
        }
    }
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x144), u8 *, 0x53) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 1) {
        func_ov002_020d4978(arg0, 0);
        M2C_FIELD(arg0, u16 *, 0x16C) = (u16) (M2C_FIELD(arg0, u16 *, 0x16C) & ~0x10);
        M2C_FIELD(arg0, s8 *, 0x177)  = 0;
    }
    return 0;
}
