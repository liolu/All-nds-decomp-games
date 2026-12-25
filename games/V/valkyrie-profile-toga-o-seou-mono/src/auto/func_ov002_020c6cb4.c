/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020de360();
void func_ov002_020c6cb4(void *arg0, u32 arg1) {
    s32 temp_r0_3;
    s32 temp_r1;
    u32 var_r1;
    u8 temp_r0;
    u8 temp_r2;
    void *temp_r0_2;
    void *temp_r2_2;
    void *temp_r2_3;

    var_r1  = arg1;
    temp_r0 = M2C_FIELD(arg0, u8 *, 0x26E);
    if (var_r1 >= (u32) temp_r0) {
        var_r1 = (u32) (u8) (temp_r0 - 1);
    }
    temp_r2                                                = M2C_FIELD((arg0 + (var_r1 << 7)), u8 *, 0x518);
    M2C_FIELD(arg0, u8 *, 0x271)                           = temp_r2;
    temp_r0_2                                              = M2C_FIELD((arg0 + ((temp_r2 - 1) * 4)), void **, 0x110);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 0x3C) = (s32) M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0xCC), s32 *, 0x14);
    temp_r2_2                                              = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_r2_2, s32 *, 0x34)                      = -1;
    M2C_FIELD(temp_r2_2, s32 *, 0x38)                      = 0;
    temp_r2_3                                              = M2C_FIELD(arg0, void **, 0x40);
    M2C_FIELD(temp_r2_3, s32 *, 0x34) = (s32) (M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0xCC), s32 *, 0x18) - 1);
    M2C_FIELD(temp_r2_3, s32 *, 0x38) = 0;
    temp_r1                           = M2C_FIELD(arg0, s32 *, 0xA8);
    if ((temp_r1 != 4) && (temp_r1 != 2)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x2C8) = func_ov002_020de360(M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A4), s32 *, 0x20) + 0x84,
                                                        M2C_FIELD(temp_r0_2, s32 *, 0x20) + 0x84, 1);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A4), s32 *, 0x110) = M2C_FIELD(arg0, s32 *, 0x2C8);
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x2A4), s8 *, 0x11A)  = 0;
}
