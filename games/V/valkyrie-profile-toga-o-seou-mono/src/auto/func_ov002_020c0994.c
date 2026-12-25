/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov002_020ecc5c();
s32 func_ov002_020c0994(void *arg0) {
    s32 var_r3;
    u8 temp_r1;
    void *temp_lr;

    temp_r1 = M2C_FIELD(arg0, u8 *, 0x58);
    var_r3  = 0;
    if (temp_r1 != 0) {
        M2C_FIELD(arg0, u8 *, 0x58) = (u8) (temp_r1 - 1);
    } else {
        temp_lr                         = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20);
        M2C_FIELD(temp_lr, s32 *, 0x84) = (s32) M2C_FIELD(arg0, s32 *, 0x68);
        M2C_FIELD(temp_lr, s32 *, 0x88) = (s32) M2C_FIELD(arg0, s32 *, 0x6C);
        M2C_FIELD(temp_lr, s32 *, 0x8C) = (s32) M2C_FIELD(arg0, s32 *, 0x70);
        func_ov002_020ecc5c((s32) M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x20), 1, 4, 0);
        var_r3 = 1;
    }
    return var_r3;
}
