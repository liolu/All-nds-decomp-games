#include "m2c.h"

s32 func_0202abf8();                /* extern */
M2C_UNK func_0202ae80();                 /* extern */
extern M2C_UNK data_021c1518;

s32 func_0204da20(M2C_UNK arg0) {
    s32 temp_r0;
    s8 temp_r4;
    s8 temp_r5;
    s8 temp_r6;

    temp_r4 = M2C_FIELD(&data_021c1518, s8 *, 0x90);
    temp_r5 = M2C_FIELD(&data_021c1518, s8 *, 0x91);
    temp_r6 = M2C_FIELD(&data_021c1518, s8 *, 0x92);
    temp_r0 = func_0202abf8(arg0, 0);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0202ae80(arg0, temp_r4);
            break;
        case 1:
            func_0202ae80(arg0, temp_r5);
            break;
        case 2:
            func_0202ae80(arg0, temp_r6);
            break;
    }
    return 1;
}
