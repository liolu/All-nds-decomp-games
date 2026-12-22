#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
s32 func_02044760(); /* extern */
extern M2C_UNK data_021c0648;

s32 func_02048408(M2C_UNK arg0) {
    M2C_UNK var_r1;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    temp_r4 = func_0202abf8(arg0, 0);
    temp_r5 = func_0202abf8(arg0, 1);
    temp_r6 = func_0202abf8(arg0, 2);
    temp_r7 = func_0202abf8(arg0, 3);
    temp_r0 = func_0202abf8(arg0, 4);
    switch (temp_r4) {                              /* irregular */
        case 0:
            var_r1 = 0;
            break;
        case 1:
            var_r1 = 2;
            break;
        case 2:
            var_r1 = 1;
            break;
        default:
            var_r1 = 0;
            break;
    }
    func_0202ae80(arg0, func_02044760(&data_021c0648, var_r1, temp_r5, temp_r6, temp_r7 << 0xC, temp_r0 << 0xC));
    return 1;
}
