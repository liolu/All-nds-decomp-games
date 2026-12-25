/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov005_020c05e4(void *arg0) {
    s32 var_ip;
    s32 temp_r2;
    void *temp_r1;
    void *temp_r3;

    temp_r1 = M2C_FIELD(arg0, void **, 0x20);
    temp_r2 = M2C_FIELD(temp_r1, s32 *, 0x4C);
    if (temp_r2 <= 0) {
        var_ip = 0;
    } else {
        var_ip = (temp_r2 - 1) + M2C_FIELD(M2C_FIELD(temp_r1, void **, 4), u8 *, 0x6B);
    }
    temp_r3 = M2C_FIELD(arg0, void **, 0x34);
    if (var_ip != 0) {
        if (temp_r3 != 0) {
            M2C_FIELD(temp_r3, s8 *, 0x46)  = (s8) M2C_FIELD(arg0, s32 *, 0x584);
            M2C_FIELD(temp_r3, s16 *, 0x44) = var_ip;
            M2C_FIELD(temp_r3, s8 *, 0x47)  = 1;
        }
        M2C_FIELD(arg0, s8 *, 0x59B) = 1;
        return;
    }
    if (temp_r3 != 0) {
        M2C_FIELD(temp_r3, s8 *, 0x46)  = (s8) M2C_FIELD(arg0, s32 *, 0x584);
        M2C_FIELD(temp_r3, s16 *, 0x44) = 0;
        M2C_FIELD(temp_r3, s8 *, 0x47)  = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x59B) = 0;
}
