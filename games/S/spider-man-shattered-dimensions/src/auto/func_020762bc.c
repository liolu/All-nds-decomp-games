/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020759e4();               /* extern */
s32 func_0207697c();                             /* extern */

void func_020762bc(s32 *arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    void **temp_r1;

    temp_r0 = func_0207697c(arg2);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020759e4(arg0, arg1);
            return;
        case 1:
            *arg0 = 0xFF;
            return;
        default:
            temp_r1 = M2C_FIELD(arg1, void ***, 8);
            M2C_FIELD(*temp_r1, M2C_UNK(**)(s32 *, void **, s32), 0x90)(arg0, temp_r1, arg2);
            return;
    }
}
