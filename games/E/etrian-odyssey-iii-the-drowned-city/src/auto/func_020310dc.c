/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                         /* extern */

s32 func_020310dc(void *arg0) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if (!(temp_r0 & 1)) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    if (var_r1 == 0) {
        return 0;
    }
    if (!(temp_r0 & 0x10)) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    if (var_r1_2 == 0) {
        return 0;
    }
    if (!(temp_r0 & 2)) {
        var_r1_3 = 1;
    } else {
        var_r1_3 = 0;
    }
    if (var_r1_3 == 0) {
        return 0;
    }
    if (!(temp_r0 & 0x20)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 == 0) {
        return 0;
    }
    func_0202b6e4(M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & ~4);
    func_0202b6e4(M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C) & ~8);
    return 1;
}
