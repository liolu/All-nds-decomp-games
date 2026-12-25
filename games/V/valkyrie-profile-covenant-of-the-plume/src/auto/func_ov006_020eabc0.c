/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0206a420();
s32 func_ov006_020eabc0(void **arg0, s32 arg1) {
    s32 var_r4;
    u16 temp_r1;
    void *temp_r0;
    void *temp_r4;
    void *var_r0;

    temp_r4 = *arg0;
    if (arg1 == 0) {
        var_r0 = NULL;
    } else {
        var_r0 = M2C_FIELD((((arg1 - 1) * 4) + temp_r4), void **, 0x3C);
    }
    temp_r0 = M2C_FIELD(var_r0, void **, 0x44);
    if (M2C_FIELD(temp_r0, u8 *, 0x106) != 0) {
        return 0;
    }
    var_r4 = 0;
    if (M2C_FIELD((M2C_FIELD(temp_r4, s32 *, 0x134) +
                   (((M2C_FIELD(temp_r0, u8 *, 0x117) * M2C_FIELD(temp_r4, s32 *, 0x13C)) + M2C_FIELD(temp_r0, u8 *, 0x116)) *
                    0x10)),
                  u8 *, 0xF) == 2) {
        temp_r1 = M2C_FIELD(temp_r0, u16 *, 0x72);
        if ((temp_r1 != 0xAC) && (temp_r1 != 0xB2)) {
            if (func_0206a420(temp_r0, 1, 0x64, temp_r0) != 0) {
                var_r4 += 1;
            }
        }
    }
    return var_r4;
}
