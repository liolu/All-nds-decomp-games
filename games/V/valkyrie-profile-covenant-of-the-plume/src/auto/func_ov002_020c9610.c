/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020eb750();
s32 func_ov002_020c9610(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r1;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r8;
    u16 temp_r0;
    void *temp_r7;

    if (arg1 == 1) {
        var_r8 = 1;
    } else {
        var_r8 = 3;
    }
    for (var_r4 = 0, var_r5 = 0; var_r4 < (s32) M2C_FIELD(arg0, u8 *, 0x26E); var_r4 += 1) {
        temp_r7 = ((struct {
                      u8 p[0x524];
                      struct {
                          void *v;
                          u8 q[124];
                      } e[1];
                  } *) (arg0))
                      ->e[var_r4]
                      .v;
        var_r6 = 0;
        if ((M2C_FIELD(temp_r7, s32 *, 0x114) == 0) || (func_ov002_020eb750(temp_r7 + 0x1C4) == 1)) {
            var_r6 |= 1;
        } else if (arg2 == 1) {
            temp_r0 = M2C_FIELD(temp_r7, u16 *, 0x16C);
            if (temp_r0 & 0x4000) {
                var_r1 = 1;
            } else {
                var_r1 = 0;
            }
            if (var_r1 != 0) {
                if (temp_r0 & 0x80) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                if (var_r0 == 1) {
                    goto block_17;
                }
            } else {
            block_17:
                temp_r0_2 = M2C_FIELD(temp_r7, s32 *, 0x114);
                if ((temp_r0_2 != 0xE) && (temp_r0_2 != 0xF)) {
                    var_r6 |= 1;
                }
            }
        }
        if (M2C_FIELD(temp_r7, u16 *, 0x16C) & 0x40) {
            var_r0_2 = 1;
        } else {
            var_r0_2 = 0;
        }
        if (var_r0_2 == 0) {
            temp_r0_3 = M2C_FIELD(temp_r7, s32 *, 0x114);
            if ((temp_r0_3 != 5) && (temp_r0_3 != 0xB)) {

            } else {
                var_r6 |= 2;
            }
        }
        if (var_r8 & var_r6) {
            var_r5 += 1;
        }
    }
    if (var_r5 == M2C_FIELD(arg0, u8 *, 0x26E)) {
        return 1;
    }
    return 0;
}
