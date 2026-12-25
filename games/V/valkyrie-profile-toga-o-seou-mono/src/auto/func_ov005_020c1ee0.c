/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02066d90();
extern M2C_UNK data_020bcc00;

s32 func_ov005_020c1ee0(s32 arg0, s32 arg1) {
    s32 temp_r0;
    void *var_r1;
    s32 var_r2_2;
    void *var_r4;
    s32 var_r2;
    void *var_r0;

    if (M2C_FIELD(arg0, u8 *, 0x84) != 0) {
        return 0;
    }
    var_r0 = arg0 + 0x1C;
    var_r2 = 0;
loop_3:
    if ((M2C_FIELD(var_r0, s32 *, 0) != 0) && (M2C_FIELD(var_r0, u8 *, 0xA) == arg1)) {
        M2C_FIELD(var_r0, u16 *, 8) += 1;
        return (s32) var_r0;
    }
    var_r2 += 1;
    var_r0 += 0xC;
    if (var_r2 >= 8) {
        var_r4   = NULL;
        var_r2_2 = 0;
        var_r1   = arg0 + 0x1C;
    loop_8:
        if (M2C_FIELD(var_r1, u8 *, 0xB) == 0) {
            var_r4 = var_r1;
        } else {
            var_r2_2 += 1;
            var_r1 += 0xC;
            if (var_r2_2 < 8) {
                goto loop_8;
            }
        }
        if (var_r4 == 0) {
            return 0;
        }
        temp_r0 = func_02066d90(M2C_FIELD(&data_020bcc00, s32 *, 0xA48), (s32) (u16) (arg1 + 0x9F),
                                M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0x10), 0, 0);
        if (temp_r0 == 0) {
            return 0;
        }
        M2C_FIELD(var_r4, s32 *, 0)  = temp_r0;
        M2C_FIELD(var_r4, s32 *, 4)  = 0;
        M2C_FIELD(var_r4, s16 *, 8)  = 1;
        M2C_FIELD(var_r4, s8 *, 0xA) = (s8) arg1;
        M2C_FIELD(var_r4, s8 *, 0xB) = 1;
        M2C_FIELD(arg0, s32 *, 0x7C) += 1;
        M2C_FIELD(arg0, s32 *, 0x80) += 1;
        return (s32) var_r4;
    }
    goto loop_3;
}
