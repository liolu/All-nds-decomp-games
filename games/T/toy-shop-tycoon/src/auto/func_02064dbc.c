#include "m2c.h"

M2C_UNK func_02003ce4();           /* extern */
M2C_UNK func_02003d3c();           /* extern */
M2C_UNK func_02004108();                            /* extern */
M2C_UNK func_02004150();           /* extern */
M2C_UNK func_020041bc();                            /* extern */
M2C_UNK func_020042bc();                            /* extern */
M2C_UNK func_020042d4();           /* extern */
M2C_UNK func_02004338();                            /* extern */
M2C_UNK func_02004560();                            /* extern */
M2C_UNK func_02004594();           /* extern */
M2C_UNK func_02004600();                            /* extern */
M2C_UNK func_02005bd8();                    /* extern */
M2C_UNK func_02064b5c();        /* extern */

void func_02064dbc(void *arg0, M2C_UNK arg1, s32 arg2, void *arg3) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    func_02005bd8(temp_r4, temp_r5);
    switch (arg2) {                                 /* irregular */
        case 1:
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                func_02004108();
                func_02004150(temp_r4, arg1, temp_r5);
                func_020041bc();
            } else {
                func_02003ce4(temp_r4, arg1, temp_r5);
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                func_020042bc();
                func_020042d4(temp_r4, arg1, temp_r5);
                func_02004338();
            } else {
                func_02003d3c(temp_r4, arg1, temp_r5);
            }
            break;
        case 0:
            func_02004560();
            func_02004594(temp_r4, arg1, temp_r5);
            func_02004600();
            break;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    func_02064b5c(arg3, arg2, arg1);
}
