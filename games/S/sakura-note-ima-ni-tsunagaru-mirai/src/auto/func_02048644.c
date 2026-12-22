#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
s32 func_02044678(); /* extern */
extern M2C_UNK data_021c0648;

s32 func_02048644(M2C_UNK arg0) {
    s32 temp_r0;
    s32 temp_r11;
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;
    s32 temp_r8;
    s32 temp_r9;
    s32 var_r1;

    temp_r9  = func_0202abf8(arg0, 0);
    temp_r8  = func_0202abf8(arg0, 1);
    temp_r11 = func_0202abf8(arg0, 2);
    temp_r7  = func_0202abf8(arg0, 3);
    temp_r6  = func_0202abf8(arg0, 4);
    temp_r5  = func_0202abf8(arg0, 5);
    temp_r4  = func_0202abf8(arg0, 6);
    temp_r0  = func_0202abf8(arg0, 7);
    var_r1   = -1;
    switch (temp_r9) {                              /* irregular */
        case 0:
            var_r1 = func_02044678(&data_021c0648, 0, temp_r8, temp_r11, temp_r7, temp_r6, temp_r5 << 0xC, temp_r4 << 0xC,
                                   temp_r0, 1);
            break;
        case 1:
            var_r1 = func_02044678(&data_021c0648, 2, temp_r8, temp_r11, temp_r7, temp_r6, temp_r5 << 0xC, temp_r4 << 0xC,
                                   temp_r0, 1);
            break;
        case 2:
            var_r1 = func_02044678(&data_021c0648, 1, temp_r8, temp_r11, temp_r7, temp_r6, temp_r5 << 0xC, temp_r4 << 0xC,
                                   temp_r0, 1);
            break;
        case 10:
            var_r1 = func_02044678(&data_021c0648, 0, temp_r8, temp_r11, temp_r7, temp_r6, temp_r5 << 0xC, temp_r4 << 0xC,
                                   temp_r0, 2);
            break;
        case 11:
            var_r1 = func_02044678(&data_021c0648, 2, temp_r8, temp_r11, temp_r7, temp_r6, temp_r5 << 0xC, temp_r4 << 0xC,
                                   temp_r0, 2);
            break;
        case 12:
            var_r1 = func_02044678(&data_021c0648, 1, temp_r8, temp_r11, temp_r7, temp_r6, temp_r5 << 0xC, temp_r4 << 0xC,
                                   temp_r0, 2);
            break;
    }
    func_0202ae80(arg0, var_r1);
    return 1;
}
