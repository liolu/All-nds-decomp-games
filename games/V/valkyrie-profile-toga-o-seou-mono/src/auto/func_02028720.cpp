/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
s32 func_02028720(s8 **arg0, s8 **arg1, s8 *arg2) {
    s32 temp_r6;
    s32 temp_r7;
    s8 *temp_r5;
    s8 *temp_r5_2;
    s8 *temp_r5_3;
    s8 *temp_r5_4;
    s8 *temp_r6_2;
    s8 *temp_r6_3;
    s8 *var_r3;
    s8 *temp_ip;
    s32 var_lr;

    var_r3 = (s8 *) (*arg0);
    var_lr = (s32) (0);
    if (var_r3 != 0) {
        do {
            temp_r6 = (s32) (M2C_FIELD(var_r3, s32 *, 0));
            temp_ip = (s8 *) (M2C_FIELD(var_r3, s8 **, 0xC));
            if (temp_r6 == M2C_FIELD(arg2, s32 *, 4)) {
                var_lr |= 1;
                M2C_FIELD(arg2, s32 *, 4) = (s32) ((s32) (temp_r6 + M2C_FIELD(var_r3, s32 *, 4)));
                temp_r6_2                 = (s8 *) (M2C_FIELD(var_r3, s8 **, 8));
                temp_r5                   = (s8 *) (M2C_FIELD(var_r3, s8 **, 0xC));
                if (temp_r6_2 != 0) {
                    M2C_FIELD(temp_r6_2, s8 **, 0xC) = (s8 *) (temp_r5);
                } else {
                    *arg0 = temp_r5;
                }
                if (temp_r5 != 0) {
                    M2C_FIELD(temp_r5, s8 **, 8) = (s8 *) (temp_r6_2);
                }
                temp_r5_2 = (s8 *) (*arg1);
                if (temp_r5_2 != 0) {
                    M2C_FIELD(temp_r5_2, s8 **, 8) = (s8 *) (var_r3);
                }
                M2C_FIELD(var_r3, s8 **, 0xC) = (s8 *) ((s8 *) *arg1);
                M2C_FIELD(var_r3, s8 **, 8)   = (s8 *) (NULL);
                *arg1                         = var_r3;
            }
            temp_r7 = (s32) (M2C_FIELD(var_r3, s32 *, 0));
            if (M2C_FIELD(arg2, s32 *, 0) == (temp_r7 + M2C_FIELD(var_r3, s32 *, 4))) {
                M2C_FIELD(arg2, s32 *, 0) = (s32) (temp_r7);
                temp_r6_3                 = (s8 *) (M2C_FIELD(var_r3, s8 **, 8));
                temp_r5_3                 = (s8 *) (M2C_FIELD(var_r3, s8 **, 0xC));
                if (temp_r6_3 != 0) {
                    M2C_FIELD(temp_r6_3, s8 **, 0xC) = (s8 *) (temp_r5_3);
                } else {
                    *arg0 = temp_r5_3;
                }
                if (temp_r5_3 != 0) {
                    M2C_FIELD(temp_r5_3, s8 **, 8) = (s8 *) (temp_r6_3);
                }
                temp_r5_4 = (s8 *) (*arg1);
                var_lr |= 1;
                if (temp_r5_4 != 0) {
                    M2C_FIELD(temp_r5_4, s8 **, 8) = (s8 *) (var_r3);
                }
                M2C_FIELD(var_r3, s8 **, 0xC) = (s8 *) ((s8 *) *arg1);
                M2C_FIELD(var_r3, s8 **, 8)   = (s8 *) (NULL);
                *arg1                         = var_r3;
            }
            var_r3 = (s8 *) (temp_ip);
        } while (temp_ip != 0);
    }
    return (s32) (var_lr);
}
}
