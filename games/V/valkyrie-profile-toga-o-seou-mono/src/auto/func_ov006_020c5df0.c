/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern M2C_UNK data_020bcc00;

s32 func_ov006_020c5df0(void *arg0) {
    s32 var_r1_2;
    void *var_r1;
    u8 var_r4;
    void *temp_r5;
    u16 var_r6;

    if (M2C_FIELD(&data_020bcc00, s32 *, 0x38) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x3BC) = 0;
    var_r4                        = 1;
    M2C_FIELD(arg0, s32 *, 0x3C0) = 0;
    do {
        if (var_r4 == 0) {
            var_r1 = NULL;
        } else {
            var_r1 = M2C_FIELD((arg0 + (var_r4 * 4)), void **, 0x38);
        }
        if (var_r1 != 0) {
            temp_r5 = M2C_FIELD(var_r1, void **, 0x44);
            if (!(M2C_FIELD(temp_r5, s32 *, 0) & 4)) {
                var_r6   = M2C_FIELD(temp_r5, u16 *, 0x76);
                var_r1_2 = 0;
                if (((u32) var_r6 >= 1U) && ((u32) var_r6 <= 0x1CU)) {
                    var_r1_2 = 1;
                }
                if (var_r1_2 == 0) {
                    var_r6 = 0;
                }
                if ((var_r6 != 1) && ((s32) var_r6 < 0x15) && !(M2C_FIELD(temp_r5, u16 *, 0x66) & 1)) {
                    M2C_FIELD((arg0 + M2C_FIELD(arg0, s32 *, 0x3BC)), u8 *, 0x3A4) = var_r4;
                    M2C_FIELD(arg0, s32 *, 0x3BC) += 1;
                }
            }
        }
        var_r4 += 1;
    } while ((u32) var_r4 <= 4U);
    return M2C_FIELD(arg0, s32 *, 0x3BC);
}
