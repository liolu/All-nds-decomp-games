/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02008314();              /* extern */
M2C_UNK func_0200974c();              /* extern */

void func_02001d24(void *arg0, void *arg1) {
    s32 var_r0;
    s32 var_r2;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 var_r0_2;
    void *temp_r0;
    void *temp_r2;
    void *temp_r3;

    var_r0                      = 0;
    M2C_FIELD(arg0, u16 *, 0)   = (u16) M2C_FIELD(arg1, u16 *, 0);
    M2C_FIELD(arg0, u8 *, 3)    = (u8) M2C_FIELD(arg1, u8 *, 3);
    M2C_FIELD(arg0, s16 *, 0xA) = (s16) M2C_FIELD(arg1, s16 *, 6);
    M2C_FIELD(arg0, u8 *, 0x18) = (u8) M2C_FIELD(arg1, u8 *, 0x42);
    M2C_FIELD(arg0, u8 *, 0x19) = (u8) M2C_FIELD(arg1, u8 *, 0x43);
    M2C_FIELD(arg0, u8 *, 0x1A) = (u8) M2C_FIELD(arg1, u8 *, 0x44);
    M2C_FIELD(arg0, u8 *, 4)    = (u8) M2C_FIELD(arg1, u8 *, 4);
    M2C_FIELD(arg0, u8 *, 5)    = (u8) M2C_FIELD(arg1, u8 *, 5);
    M2C_FIELD(arg0, u8 *, 2)    = (u8) M2C_FIELD(arg1, u8 *, 2);
    M2C_FIELD(arg0, s16 *, 6)   = (s16) M2C_FIELD(arg1, s16 *, 0xC);
    M2C_FIELD(arg0, u8 *, 0x1B) = (u8) M2C_FIELD(arg1, u8 *, 0x45);
    M2C_FIELD(arg0, s16 *, 0xC) = (s16) M2C_FIELD(arg1, s16 *, 0x10);
    do {
        temp_r3 = arg1 + var_r0;
        temp_r1 = M2C_FIELD(temp_r3, u8 *, 0x12);
        temp_r2 = arg0 + var_r0;
        var_r0 += 1;
        M2C_FIELD(temp_r2, u8 *, 0xE)  = temp_r1;
        M2C_FIELD(temp_r2, u8 *, 0x10) = (u8) M2C_FIELD(temp_r3, u8 *, 0x14);
    } while (var_r0 < 2);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x18);
    func_0200974c(arg0 + 0x1E, arg1 + 0x1C);
    var_r2 = 0;
    do {
        temp_r1_2 = M2C_FIELD((arg1 + var_r2), u8 *, 0x4A);
        temp_r0   = arg0 + var_r2;
        var_r2 += 1;
        M2C_FIELD(temp_r0, u8 *, 0x36) = temp_r1_2;
    } while (var_r2 < 0xA);
    if (M2C_FIELD(arg1, u8 *, 0x36) & 1) {
        var_r0_2 = 1;
    } else {
        var_r0_2 = 0;
    }
    if (var_r0_2 == 0) {
        M2C_FIELD(arg0, s8 *, 0x1C) = 0;
        return;
    }
    func_02008314(arg0 + 0x1C, arg1 + 0x36);
}
