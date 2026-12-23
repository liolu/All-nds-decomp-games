/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0207c9a8();                 /* extern */
M2C_UNK func_0207d310();                 /* extern */
M2C_UNK func_0207d41c();                 /* extern */
M2C_UNK func_0207d9ac();                 /* extern */
M2C_UNK func_0207de38();                 /* extern */
M2C_UNK func_0207e5f8();                 /* extern */
M2C_UNK func_0207f13c();                 /* extern */
M2C_UNK func_0207f23c();                 /* extern */
M2C_UNK func_0207f4a4();                 /* extern */
u32 func_020807f4();                             /* extern */

void func_0207f540(s32 arg0, void *arg1, s32 arg2) {
    u32 temp_r0;
    void **temp_r1;

    temp_r0 = func_020807f4(arg2);
    switch (temp_r0) {
        case 0:
            func_0207c9a8(arg0, arg1);
            return;
        case 1:
            func_0207d310(arg0, arg1);
            return;
        case 2:
            func_0207d41c(arg0, arg1);
            return;
        case 3:
            func_0207d9ac(arg0, arg1);
            return;
        case 4:
        case 5:
            func_0207de38(arg0, arg1);
            return;
        case 6:
            func_0207e5f8(arg0, arg1);
            return;
        case 7:
            func_0207f13c(arg0, arg1);
            return;
        case 8:
            func_0207f23c(arg0, arg1);
            return;
        case 9:
            func_0207f4a4(arg0, arg1);
            return;
        default:
            temp_r1 = M2C_FIELD(arg1, void ***, 8);
            M2C_FIELD(*temp_r1, M2C_UNK(**)(s32, void **, s32), 0x90)(arg0, temp_r1, arg2);
            return;
    }
}
