#include "m2c.h"

u32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                /* extern */
s32 func_02045500();             /* extern */
M2C_UNK func_020455a0(); /* extern */
M2C_UNK func_020455c8();    /* extern */
M2C_UNK func_020455e0();         /* extern */
M2C_UNK func_020455f4();         /* extern */
M2C_UNK func_02045640();              /* extern */
M2C_UNK func_02045674();                   /* extern */
extern M2C_UNK data_021c0648;

s32 func_0204b7a4(M2C_UNK arg0) {
    u32 temp_r0;
    u32 temp_r4;
    u32 temp_r5;
    u32 temp_r6;
    u32 temp_r7;
    u32 temp_r8;

    temp_r8 = func_0202abf8(arg0, 0);
    temp_r7 = func_0202abf8(arg0, 1);
    temp_r6 = func_0202abf8(arg0, 2);
    temp_r5 = func_0202abf8(arg0, 3);
    temp_r4 = func_0202abf8(arg0, 4);
    temp_r0 = func_0202abf8(arg0, 5);
    switch (temp_r8) {
        default:
            break;
        case 0:
            func_0202ae80(arg0, func_02045500(&data_021c0648, temp_r7, temp_r6));
            break;
        case 1:
            func_020455a0(&data_021c0648, temp_r7, temp_r6, temp_r5, temp_r4, temp_r0);
            break;
        case 2:
            func_020455c8(&data_021c0648, temp_r7, temp_r6, temp_r5);
            break;
        case 4:
            func_020455f4(&data_021c0648, temp_r7, temp_r6);
            break;
        case 3:
            func_020455e0(&data_021c0648, temp_r7, temp_r6);
            break;
        case 5:
            func_02045640(&data_021c0648, temp_r7);
            break;
        case 6:
            func_02045674(&data_021c0648);
            break;
    }
    return 1;
}
