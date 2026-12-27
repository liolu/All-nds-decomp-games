#include "m2c.h"

M2C_UNK func_01ffdc10();                     /* extern */
M2C_UNK func_01ffdd84(); /* extern */
M2C_UNK func_0200b290();            /* extern */
M2C_UNK func_0205a06c();                     /* extern */
s32 func_0205a860();                /* extern */
M2C_UNK func_0205a928(); /* extern */
M2C_UNK func_02072214();                         /* extern */
s32 func_020bd3dc();                                /* extern */
s32 func_020bd674();                                /* extern */
extern M2C_UNK data_02267660;
extern void *data_0226c06c;

void func_02072fc8(void) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    s32 temp_r5_4;
    s32 temp_r5_5;
    s32 temp_r5_6;
    void *temp_r4;

    temp_r4 = data_0226c06c;
    func_01ffdc10(0x200);
    func_0200b290(0, 0);
    if (M2C_FIELD(temp_r4, s32 *, 0x718) == 0) {
        func_0205a928(0, (M2C_UNK *) ((s8 *) &data_02267660 + (func_0205a860(0, 0x1A) * 2)), 0x1F, 6);
        temp_r5 = func_020bd3dc();
        func_01ffdd84(temp_r5, func_020bd674(), 0x16, 0xD, 2, 0x1A, 0, 1);
        temp_r5_2 = func_020bd3dc();
        func_01ffdd84(temp_r5_2, func_020bd674(), 0x16, 0xE, 2, 0x1C, 0, 1);
        temp_r5_3 = func_020bd3dc();
        func_01ffdd84(temp_r5_3, func_020bd674(), 0x16, 0xF, 2, 0x1E, 0, 1);
    } else {
        func_0205a928(0, (M2C_UNK *) ((s8 *) &data_02267660 + (func_0205a860(0, 4) * 2)), 0x1F, 6);
        temp_r5_4 = func_020bd3dc();
        func_01ffdd84(temp_r5_4, func_020bd674(), 0x16, 0xD, 2, 4, 0, 1);
        temp_r5_5 = func_020bd3dc();
        func_01ffdd84(temp_r5_5, func_020bd674(), 0x16, 0xE, 2, 6, 0, 1);
        temp_r5_6 = func_020bd3dc();
        func_01ffdd84(temp_r5_6, func_020bd674(), 0x16, 0xF, 2, 8, 0, 1);
    }
    func_02072214(M2C_FIELD(temp_r4, s32 *, 0x718));
    func_0205a06c(8);
}
