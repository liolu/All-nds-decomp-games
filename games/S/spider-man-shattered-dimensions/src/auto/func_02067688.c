/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02065ed4();                 /* extern */
M2C_UNK func_02066000();                 /* extern */
M2C_UNK func_02066158();                 /* extern */
M2C_UNK func_02066208();                 /* extern */
M2C_UNK func_020665c4();                 /* extern */
M2C_UNK func_02066f28();                 /* extern */
M2C_UNK func_02067584();                 /* extern */
u32 func_0206831c();                             /* extern */

void func_02067688(s32 arg0, void *arg1, s32 arg2) {
    u32 temp_r0;
    void **temp_r1;

    temp_r0 = func_0206831c(arg2);
    switch (temp_r0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            func_02065ed4(arg0, arg1);
            return;
        case 10:
            func_02066000(arg0, arg1);
            return;
        case 11:
            func_02066158(arg0, arg1);
            return;
        case 6:
        case 7:
        case 8:
        case 9:
            func_02066f28(arg0, arg1);
            return;
        case 12:
            func_020665c4(arg0, arg1);
            return;
        case 13:
            func_02067584(arg0, arg1);
            return;
        case 14:
            func_02066208(arg0, arg1);
            return;
        default:
            temp_r1 = M2C_FIELD(arg1, void ***, 8);
            M2C_FIELD(*temp_r1, M2C_UNK(**)(s32, void **, s32), 0x90)(arg0, temp_r1, arg2);
            return;
    }
}
