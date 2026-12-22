#include "m2c.h"

M2C_UNK func_0200b928();           /* extern */
M2C_UNK func_0200b980();           /* extern */
M2C_UNK func_0200c28c();                            /* extern */
M2C_UNK func_0200c2d4();           /* extern */
M2C_UNK func_0200c340();                            /* extern */
M2C_UNK func_0200c440();                            /* extern */
M2C_UNK func_0200c458();           /* extern */
M2C_UNK func_0200c4bc();                            /* extern */
M2C_UNK func_0200c6e4();                            /* extern */
M2C_UNK func_0200c718();           /* extern */
M2C_UNK func_0200c784();                            /* extern */
M2C_UNK func_0200debc();                    /* extern */
M2C_UNK func_020198ec();        /* extern */

void func_02019f4c(void *arg0, M2C_UNK arg1, s32 arg2, void *arg3) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0xC);
    temp_r5 = M2C_FIELD(arg0, s32 *, 8);
    func_0200debc(temp_r4, temp_r5);
    switch (arg2) {                                 /* irregular */
        case 1:
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                func_0200c28c();
                func_0200c2d4(temp_r4, arg1, temp_r5);
                func_0200c340();
            } else {
                func_0200b928(temp_r4, arg1, temp_r5);
            }
            break;
        case 2:
            if (M2C_FIELD(arg0, s32 *, 4) != 0) {
                func_0200c440();
                func_0200c458(temp_r4, arg1, temp_r5);
                func_0200c4bc();
            } else {
                func_0200b980(temp_r4, arg1, temp_r5);
            }
            break;
        case 0:
            func_0200c6e4();
            func_0200c718(temp_r4, arg1, temp_r5);
            func_0200c784();
            break;
    }
    M2C_FIELD(arg3, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 0);
    M2C_FIELD(arg3, s32 *, 4) = (s32) M2C_FIELD(arg0, s32 *, 4);
    func_020198ec(arg3, arg2, arg1);
}
