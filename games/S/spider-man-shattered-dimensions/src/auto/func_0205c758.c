/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0205a634();                 /* extern */
M2C_UNK func_0205bc98();                 /* extern */
M2C_UNK func_0205c284();                 /* extern */
s32 func_0205cf38();                             /* extern */

void func_0205c758(s32 arg0, void *arg1, s32 arg2) {
    s32 temp_r0;
    void **temp_r1;

    temp_r0 = func_0205cf38(arg2);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_0205a634(arg0, arg1);
            return;
        case 1:
            func_0205bc98(arg0, arg1);
            return;
        case 2:
            func_0205c284(arg0, arg1);
            return;
        default:
            temp_r1 = M2C_FIELD(arg1, void ***, 8);
            M2C_FIELD(*temp_r1, M2C_UNK(**)(s32, void **, s32), 0x90)(arg0, temp_r1, arg2);
            return;
    }
}
