#include "m2c.h"

M2C_UNK func_ov002_020c1580();                /* extern */
M2C_UNK func_ov002_020d4978();       /* extern */

s32 func_ov002_020d33d0(void *arg0) {
    s32 var_r0;

    func_ov002_020c1580(M2C_FIELD(arg0, void **, 0x144));
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x144), u8 *, 0x53) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 1) {
        M2C_FIELD(arg0, s8 *, 0x11D)                           = 1;
        M2C_FIELD(arg0, s16 *, 0x152)                          = 0;
        M2C_FIELD(arg0, s8 *, 0x11B)                           = 0;
        M2C_FIELD(arg0, s32 *, 0x158)                          = 0;
        M2C_FIELD(arg0, s32 *, 0xC0)                           = 0;
        M2C_FIELD(arg0, u16 *, 0x16C)                          = (u16) (M2C_FIELD(arg0, u16 *, 0x16C) & ~0xEFFF);
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0xA4) = (s32) M2C_FIELD(arg0, s32 *, 0x168);
        if (M2C_FIELD(arg0, u8 *, 0x17B) == 1) {
            M2C_FIELD(arg0, s8 *, 0x176) = 0;
        }
        func_ov002_020d4978(arg0, 0);
    }
    return 0;
}
