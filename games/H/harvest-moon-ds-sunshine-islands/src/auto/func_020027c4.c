#include "m2c.h"

M2C_UNK func_02002164();        /* extern */
M2C_UNK func_02014fe0();           /* extern */
M2C_UNK func_02015038();           /* extern */
M2C_UNK func_02015944();                            /* extern */
M2C_UNK func_0201598c();           /* extern */
M2C_UNK func_020159f8();                            /* extern */
M2C_UNK func_02015af8();                            /* extern */
M2C_UNK func_02015b10();           /* extern */
M2C_UNK func_02015b74();                            /* extern */
M2C_UNK func_02015d9c();                            /* extern */
M2C_UNK func_02015dd0();           /* extern */
M2C_UNK func_02015e3c();                            /* extern */
M2C_UNK func_020174e8();                    /* extern */

void func_020027c4(void *arg0, M2C_UNK arg1, s32 arg2, void *arg3) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    func_020174e8(temp_r4, temp_r5);
    switch (arg2) {                                 /* irregular */
        case 1:
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                func_02015944();
                func_0201598c(temp_r4, arg1, temp_r5);
                func_020159f8();
            } else {
                func_02014fe0(temp_r4, arg1, temp_r5);
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                func_02015af8();
                func_02015b10(temp_r4, arg1, temp_r5);
                func_02015b74();
            } else {
                func_02015038(temp_r4, arg1, temp_r5);
            }
            break;
        case 0:
            func_02015d9c();
            func_02015dd0(temp_r4, arg1, temp_r5);
            func_02015e3c();
            break;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    func_02002164(arg3, arg2, arg1);
}
