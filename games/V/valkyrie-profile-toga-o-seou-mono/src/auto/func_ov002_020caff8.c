/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020caff8(void *arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r10;
    s32 var_r5;
    s32 var_r6;
    s32 var_r6_2;
    void *temp_r7;
    s32 temp_r8;
    s32 var_r9;

    temp_r10 = M2C_FIELD(arg0, u8 *, 0x26D);
    var_r5   = 0;
    var_r9   = 0;
    sp0      = 0;
    if ((s32) temp_r10 > 0) {
        do {
            var_r6  = 0;
            temp_r7 = ((struct {
                          u8 p[0x2A4];
                          struct {
                              void *v;
                              u8 q[124];
                          } e[1];
                      } *) (arg0))
                          ->e[var_r9]
                          .v;
            if (temp_r7 != 0) {
                temp_r8 = M2C_FIELD(temp_r7, s32 *, 0x114);
                if ((temp_r8 != 0) && (temp_r8 != 0xB)) {

                } else {
                    var_r6 = 1;
                }
                if ((arg2 == 1) && (temp_r8 == 2)) {
                    var_r6 = 1;
                }
                if (temp_r8 == 8) {
                    if (M2C_FIELD(temp_r7, u16 *, 0x16C) & 0x40) {
                        var_r6_2 = 1;
                    } else {
                        var_r6_2 = 0;
                    }
                    if (var_r6_2 == 1) {
                        var_r6 = 1;
                    } else {
                        var_r6 = 0;
                    }
                }
                if (var_r6 == 1) {
                    if (arg1 == 1) {
                        if (((struct {
                                u8 p[0x2D6];
                                struct {
                                    u8 v;
                                    u8 q[127];
                                } e[1];
                            } *) (arg0))
                                ->e[var_r9]
                                .v == 0) {
                            var_r5 += 1;
                        }
                    } else {
                        var_r5 += 1;
                    }
                }
            }
            var_r9 += 1;
        } while (var_r9 < (s32) temp_r10);
    }
    if (var_r5 == temp_r10) {
        sp0 = 1;
    }
    return sp0;
}
