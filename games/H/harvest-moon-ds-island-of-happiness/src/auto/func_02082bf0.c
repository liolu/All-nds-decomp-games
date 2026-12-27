#include "m2c.h"

M2C_UNK func_020463ec();                /* extern */
s32 func_02067868(); /* extern */
extern M2C_UNK data_020cc648;
extern s32 data_02115210;

void func_02082bf0(void) {
    s32 sp10;
    s8 spD;
    s8 spC;
    M2C_UNK var_r1;

    sp10 = -1;
    spD  = 0;
    spC  = 0;
    if (func_02067868(0x165, &data_020cc648, 2, &sp10, &spD, &spC, 1) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020463ec(data_02115210, var_r1);
}
