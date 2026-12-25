/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020c3058(s32 arg0) {
    u8 var_r6;
    void *temp_r1;
    void *var_r7;
    s32 b115;
    u8 b117;
    u8 b116;

    var_r6 = 1;
    do {
        if (var_r6 == 0) {
            var_r7 = NULL;
        } else {
            var_r7 = M2C_FIELD((arg0 + (var_r6 * 4)), void **, 0x38);
        }
        if (var_r7 != 0) {
            if (M2C_FIELD(var_r7, s32 *, 0xB8) == 2) {
                temp_r1                        = M2C_FIELD(var_r7, void **, 0x44);
                b115                           = M2C_FIELD(temp_r1, u8 *, 0x115);
                b117                           = M2C_FIELD(temp_r1, u8 *, 0x117);
                b116                           = M2C_FIELD(temp_r1, u8 *, 0x116);
                M2C_FIELD(var_r7, s32 *, 0xB8) = 1;
                M2C_FIELD(var_r7, s32 *, 0xBC) = 0;
                M2C_FIELD(var_r7, u8 *, 0xE0)  = b116;
                M2C_FIELD(var_r7, u8 *, 0xE1)  = b117;
                M2C_FIELD(var_r7, s32 *, 0xB0) = b115;
                M2C_FIELD(var_r7, s8 *, 0xE9)  = 1;
                M2C_FIELD(var_r7, s8 *, 0xE5)  = 0;
            }
            M2C_FIELD(var_r7, s8 *, 0xE7) = 0;
        }
        var_r6 += 1;
    } while ((u32) var_r6 <= 0x18U);
}
