#include "m2c.h"

s32 func_020bbdc0();                             /* extern */

s32 func_020bbcf0(void *arg0) {
    s32 temp_r0;
    u8 temp_r0_3;
    void *temp_r0_2;
    s32 var_r1;
    void *temp_r1;
    s32 var_r2;
    s32 var_r2_2;
    void *temp_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    temp_r4 = M2C_FIELD(arg0, void **, 0x58);
    var_r5  = 0;
    temp_r0 = M2C_FIELD(temp_r4, u16 *, 0x10A);
    var_r6  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            var_r2 = 0;
            do {
                temp_r1 = ((void **) ((s8 *) temp_r4 + 0x10))[var_r2];
                var_r2 += 1;
                M2C_FIELD(temp_r1, u16 *, 0x10) = (u16) (M2C_FIELD(temp_r1, u16 *, 0x10) & ~0x4000);
            } while (var_r2 < 2);
            if ((u32) M2C_FIELD(temp_r4, u16 *, 0x102) >= 0x15U) {
                var_r2_2 = 0;
                var_r1   = 0;
                do {
                    temp_r0_2 = ((void **) ((s8 *) temp_r4 + 0x10))[var_r2_2];
                    var_r2_2 += 1;
                    M2C_FIELD(temp_r0_2, s16 *, 0x3A) = var_r1;
                    var_r1 += 0x28;
                } while (var_r2_2 < 2);
                M2C_FIELD(temp_r4, u16 *, 0x10A) = (u16) (M2C_FIELD(temp_r4, u16 *, 0x10A) + 1);
                case 1:
                    var_r7 = 0;
                    do {
                        temp_r0_3 = var_r6 + func_020bbdc0(((struct {
                                                               u8 p[0x10];
                                                               s32 v[1];
                                                           } *) (temp_r4))
                                                               ->v[var_r7]);
                        var_r7 += 1;
                        var_r6 = temp_r0_3;
                    } while (var_r7 < 2);
            }
            break;
    }
    if ((u32) var_r6 >= 2U) {
        var_r5                           = 1;
        M2C_FIELD(temp_r4, s16 *, 0x10C) = 1;
    }
    return var_r5;
}
