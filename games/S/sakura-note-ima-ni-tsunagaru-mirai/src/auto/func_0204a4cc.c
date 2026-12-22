#include "m2c.h"

s32 func_0202abf8();                /* extern */
s32 func_02040d20();                  /* extern */
M2C_UNK func_02044b74();    /* extern */
M2C_UNK func_02044bc8();     /* extern */
extern M2C_UNK data_021c0570;
extern M2C_UNK data_021c0648;

s32 func_0204a4cc(M2C_UNK arg0) {
    s32 temp_r2;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;

    temp_r5   = func_0202abf8(arg0, 0);
    temp_r4   = func_0202abf8(arg0, 1);
    temp_r6   = func_0202abf8(arg0, 2);
    temp_r5_2 = func_0202abf8(arg0, 3);
    temp_r4_2 = func_02040d20(&data_021c0570, temp_r5);
    temp_r2   = func_02040d20(&data_021c0570, temp_r4);
    switch (temp_r5_2) {                            /* irregular */
        case 0:
            func_02044b74(&data_021c0648, temp_r4_2, temp_r2, temp_r6);
            break;
        case 1:
            func_02044bc8(&data_021c0648, temp_r4_2);
            break;
        case 2:
            func_02044bc8(&data_021c0648, temp_r4_2, 0);
            break;
    }
    return 1;
}
