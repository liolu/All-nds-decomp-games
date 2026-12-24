/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 _ZN13TownPartyDraw6getMaxEii();     /* extern */
s32 func_0202f428();                             /* extern */
extern s32 data_020da774;

s32 func_0205a01c(s32 arg0, s32 arg1) {
    M2C_UNK saved_reg_r4;
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r4;

    var_r4  = saved_reg_r4;
    temp_r0 = func_0202f428(data_020da774);
    if (temp_r0 < 0x14) {
        var_r4 = 0x10;
    } else {
        temp_r1 = arg1 - _ZN13TownPartyDraw6getMaxEii(temp_r0, 0x14);
        if (temp_r1 >= 0x15) {
            var_r4 = 0x58;
        } else if ((temp_r1 >= 0x10) && (temp_r1 <= 0x14)) {
            var_r4 = 0x57;
        } else if ((temp_r1 >= 0xB) && (temp_r1 <= 0xF)) {
            var_r4 = 0x56;
        } else if ((temp_r1 >= 6) && (temp_r1 <= 0xA)) {
            var_r4 = 0x55;
        } else if ((temp_r1 >= 1) && (temp_r1 <= 5)) {
            var_r4 = 0x54;
        } else if ((temp_r1 >= -4) && (temp_r1 <= 0)) {
            var_r4 = 0x53;
        } else if ((temp_r1 >= -9) && (temp_r1 <= -5)) {
            var_r4 = 0x52;
        } else if ((temp_r1 >= -0xE) && (temp_r1 <= -0xA)) {
            var_r4 = 0x51;
        } else if ((temp_r1 >= -0x13) && (temp_r1 <= -0xF)) {
            var_r4 = 0x50;
        } else if (temp_r1 <= -0x14) {
            var_r4 = 0x4F;
        }
    }
    return var_r4;
}
