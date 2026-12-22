#include "m2c.h"

M2C_UNK func_020060b8();           /* extern */
M2C_UNK func_02006110();           /* extern */
M2C_UNK func_02006a1c();                            /* extern */
M2C_UNK func_02006a64();           /* extern */
M2C_UNK func_02006ad0();                            /* extern */
M2C_UNK func_02006bd0();                            /* extern */
M2C_UNK func_02006be8();           /* extern */
M2C_UNK func_02006c4c();                            /* extern */
M2C_UNK func_02006e74();                            /* extern */
M2C_UNK func_02006ea8();           /* extern */
M2C_UNK func_02006f14();                            /* extern */
M2C_UNK func_0200e2c0();                    /* extern */
M2C_UNK func_02024150();        /* extern */

void func_020245dc(void *arg0, M2C_UNK arg1, s32 arg2, void *arg3) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    func_0200e2c0(temp_r4, temp_r5);
    switch (arg2) {                                 /* irregular */
        case 1:
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                func_02006a1c();
                func_02006a64(temp_r4, arg1, temp_r5);
                func_02006ad0();
            } else {
                func_020060b8(temp_r4, arg1, temp_r5);
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                func_02006bd0();
                func_02006be8(temp_r4, arg1, temp_r5);
                func_02006c4c();
            } else {
                func_02006110(temp_r4, arg1, temp_r5);
            }
            break;
        case 0:
            func_02006e74();
            func_02006ea8(temp_r4, arg1, temp_r5);
            func_02006f14();
            break;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    func_02024150(arg3, arg2, arg1);
}
