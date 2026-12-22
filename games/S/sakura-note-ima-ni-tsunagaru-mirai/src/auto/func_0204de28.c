#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
M2C_UNK func_02053244();           /* extern */
extern s32 data_021c1500;

s32 func_0204de28(M2C_UNK arg0) {
    s32 sp4;
    s32 sp0;
    s32 var_r1;

    func_02053244(data_021c1500, &sp4, &sp0);
    if (func_0202abf8(arg0, 1) == 0) {
        var_r1 = sp4;
    } else {
        var_r1 = sp0;
    }
    func_0202ae80(arg0, var_r1);
    return 1;
}
