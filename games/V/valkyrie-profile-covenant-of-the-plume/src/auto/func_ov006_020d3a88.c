/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern u16 data_020b8258;

void func_ov006_020d3a88(void *arg0) {
    s32 var_r2;
    s32 var_r1;
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r2;
    void *temp_base;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x38);
    if (temp_r1 == 0) {
        return;
    }
    switch (temp_r1) {
        case 1:
            temp_r3                      = (M2C_FIELD(arg0, s32 *, 0x30) * data_020b8258) + M2C_FIELD(arg0, s32 *, 0x24);
            M2C_FIELD(arg0, s32 *, 0x24) = temp_r3;
            if (temp_r3 >= M2C_FIELD(arg0, s32 *, 0x2C)) {
                M2C_FIELD(arg0, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0x2C);
                M2C_FIELD(arg0, s32 *, 0x38) += 1;
            }
            break;
        case 2:
            temp_r2                      = M2C_FIELD(arg0, s32 *, 0x24) - (M2C_FIELD(arg0, s32 *, 0x30) * data_020b8258);
            M2C_FIELD(arg0, s32 *, 0x24) = temp_r2;
            if (temp_r2 <= M2C_FIELD(arg0, s32 *, 0x28)) {
                M2C_FIELD(arg0, s32 *, 0x24) = M2C_FIELD(arg0, s32 *, 0x28);
                M2C_FIELD(arg0, s32 *, 0x38) -= 1;
            }
            break;
    }
    var_r1 = (s32) M2C_FIELD(arg0, s32 *, 0x24) >> 0xC;
    if (var_r1 >= 3) {
        var_r1 = 3;
    } else if (var_r1 <= 0) {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        var_r2 = -1;
    } else {
        var_r2 = M2C_FIELD(arg0, s32 *, 0x34);
    }
    temp_base                        = M2C_FIELD(arg0, void **, 0x20);
    M2C_FIELD(temp_base, s8 *, 0x55) = (s8) var_r2;
    M2C_FIELD(temp_base, s8 *, 0x56) = (s8) var_r1;
}
