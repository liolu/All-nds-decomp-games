/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020c1ae8();
s32 func_ov002_020c17dc();
void func_ov002_020d4c18();
s32 func_ov002_020c0870(s32 arg0, void *arg1) {
    s32 temp_r6;
    s32 var_r0;
    s32 var_r2;
    s32 var_r2_2;
    u8 temp_r1;
    u8 temp_r7;

    temp_r1 = M2C_FIELD(arg1, u8 *, 3);
    var_r2  = 0;
    if (temp_r1 == 4) {
        var_r0 = func_ov002_020c1ae8(arg0, arg0 + 0x68, 0, 0, 0);
    } else {
        if (temp_r1 == 6) {
            var_r2 = 1;
        }
        var_r0 = func_ov002_020c17dc(arg0, arg0 + 0x68, var_r2, 0, 0);
    }
    M2C_FIELD(arg0, s8 *, 0x51) = (s8) (M2C_FIELD(arg1, u8 *, 3) & 0x7F);
    M2C_FIELD(arg0, s8 *, 0x50) = (s8) (M2C_FIELD(arg1, u8 *, 1) & ~0x80);
    if (var_r0 == 1) {
        M2C_FIELD(arg0, s32 *, 0x90) = 1;
    } else {
        temp_r7  = M2C_FIELD(arg1, u8 *, 2);
        temp_r6  = M2C_FIELD(arg0, s32 *, 4);
        var_r2_2 = 0;
        if (M2C_FIELD(arg1, u8 *, 3) & 0x80) {
            var_r2_2 = 1;
        }
        func_ov002_020d4c18(temp_r6, temp_r7, var_r2_2);
        M2C_FIELD(temp_r6, u8 *, 0xBE) = temp_r7;
        M2C_FIELD(arg0, u8 *, 0x5A)    = (u8) M2C_FIELD(arg1, u8 *, 2);
    }
    return 1;
}
