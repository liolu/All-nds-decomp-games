/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203ab68();                      /* extern */

void func_0203c098(void *arg0, void *arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = arg2;
    if (var_r4 > 0) {
        do {
            func_0203ab68(arg1);
            var_r4 -= 1;
        } while (var_r4 > 0);
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 4) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8) = (s32) M2C_FIELD(arg1, s32 *, 8);
}
