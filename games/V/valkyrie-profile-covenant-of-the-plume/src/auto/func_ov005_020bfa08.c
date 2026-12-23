/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

void func_ov005_020bfa08(void *arg0) {
    s32 temp_r1;
    s32 var_ip;
    void *temp_r1_2;
    void *temp_r3;

    var_ip                        = 0;
    M2C_FIELD(arg0, s32 *, 0x560) = 0;
    temp_r1                       = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s32 *, 0x48);
    if ((u8) temp_r1 == 0) {
        do {
            temp_r3 = M2C_FIELD((arg0 + (var_ip * 4)), void **, 0x38);
            if ((temp_r3 != NULL) && (M2C_FIELD(temp_r3, u8 *, 0x30F) != 0)) {
                if (M2C_FIELD(temp_r3, u8 *, 0x311) == 0) {
                    M2C_FIELD(temp_r3, u8 *, 0x311) = 1U;
                }
            }
            var_ip += 1;
        } while (var_ip < 0x20);
        return;
    }
    temp_r1_2 = M2C_FIELD((arg0 + (((u8) temp_r1 - 1) * 4)), void **, 0x38);
    if (M2C_FIELD(temp_r1_2, u8 *, 0x311) == 0) {
        M2C_FIELD(temp_r1_2, u8 *, 0x311) = 1U;
    }
}
