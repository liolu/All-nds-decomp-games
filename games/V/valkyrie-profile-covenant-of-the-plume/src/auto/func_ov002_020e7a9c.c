#include "m2c.h"

M2C_UNK func_02002cfc(); /* extern */
M2C_UNK func_020101b4();    /* extern */

void func_ov002_020e7a9c(void *arg0) {
    s32 var_r6;
    void *temp_r0;
    void *var_r7;

    M2C_FIELD((void *) 0x04001000, s32 *, 0)   = (s32) (M2C_FIELD((void *) 0x04001000, s32 *, 0) & ~0x1F00);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xE) = (u16) (M2C_FIELD((void *) 0x04001000, u16 *, 0xE) & ~3);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xA) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xA) & ~3) | 1);
    M2C_FIELD((void *) 0x04001000, u16 *, 0xC) = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 0xC) & ~3) | 2);
    M2C_FIELD((void *) 0x04001000, u16 *, 8)   = (u16) ((M2C_FIELD((void *) 0x04001000, u16 *, 8) & ~3) | 3);
    func_02002cfc((void *) 0x04001000 + 0x50, 4, 0x11, 0xC, 4);
    var_r6                        = 0;
    M2C_FIELD(arg0, s8 *, 0x269)  = 0;
    M2C_FIELD(arg0, s16 *, 0x26C) = 3;
    var_r7                        = arg0 + 0x68;
    do {
        func_020101b4(var_r7, 0, 0x28);
        temp_r0                         = arg0 + var_r6;
        M2C_FIELD(temp_r0, s8 *, 0x264) = 0;
        M2C_FIELD(temp_r0, s8 *, 0x260) = 4;
        M2C_FIELD(temp_r0, s8 *, 0x25C) = 0;
        var_r6 += 1;
        M2C_FIELD(temp_r0, s8 *, 0x258) = 0;
        var_r7 += 0x28;
    } while (var_r6 < 4);
}
