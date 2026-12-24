/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202cfc0(s32);                         /* extern */
M2C_UNK func_0202e718(s32);                         /* extern */
M2C_UNK func_0203270c(s32);                         /* extern */
M2C_UNK func_02032b1c(s32);                         /* extern */

void func_0202da60(void *arg0) {
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;
    s32 var_r5_4;

    if (arg0 == NULL) {
        return;
    }
    var_r5 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1E4) > 0) {
        do {
            func_0202cfc0(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x1FE0));
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg0, s32 *, 0x1E4));
    }
    var_r5_2 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1E8) > 0) {
        do {
            func_0202e718(M2C_FIELD((arg0 + (var_r5_2 * 4)), s32 *, 0x2020));
            var_r5_2 += 1;
        } while (var_r5_2 < (s32) M2C_FIELD(arg0, s32 *, 0x1E8));
    }
    var_r5_3 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1F0) > 0) {
        do {
            func_02032b1c(M2C_FIELD((arg0 + (var_r5_3 * 4)), s32 *, 0x20A0));
            var_r5_3 += 1;
        } while (var_r5_3 < (s32) M2C_FIELD(arg0, s32 *, 0x1F0));
    }
    var_r5_4 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x1EC) > 0) {
        do {
            func_0203270c(M2C_FIELD((arg0 + (var_r5_4 * 4)), s32 *, 0x2060));
            var_r5_4 += 1;
        } while (var_r5_4 < (s32) M2C_FIELD(arg0, s32 *, 0x1EC));
    }
    M2C_FIELD(arg0, s32 *, 0x1E4) = 0;
    M2C_FIELD(arg0, s32 *, 0x1E8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(arg0, s32 *, 4)     = 0;
}
