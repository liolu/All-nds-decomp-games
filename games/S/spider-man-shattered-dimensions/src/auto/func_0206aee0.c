/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0206ad20();                 /* extern */
s32 func_0206b308();                             /* extern */

void func_0206aee0(s32 arg0, void *arg1, s32 arg2) {
    void **temp_r1;

    if (func_0206b308(arg2) == 0) {
        func_0206ad20(arg0, arg1);
        return;
    }
    temp_r1 = M2C_FIELD(arg1, void ***, 8);
    M2C_FIELD(*temp_r1, M2C_UNK(**)(s32, void **, s32), 0x90)(arg0, temp_r1, arg2);
}
