/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02041d3c();               /* extern */
s32 func_020430d8();                   /* extern */

void func_020415b0(void *arg0) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_r0 != 0) {
        var_r1 = func_020430d8(temp_r0, M2C_FIELD(arg0, s32 *, 4), 0);
        if (var_r1 != -1) {
            do {
                func_02041d3c(M2C_FIELD(arg0, s32 *, 0), var_r1, 0);
                var_r1 = func_020430d8(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4), 0);
            } while (var_r1 != -1);
        }
    }
}
