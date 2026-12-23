/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                       /* extern */

void *func_020f6fe8(void *arg0) {
    s32 *temp_r1;
    s32 var_r2;

    temp_r1 = M2C_FIELD(arg0, s32 **, 4);
    var_r2  = 0;
    if (temp_r1 != NULL) {
        *temp_r1 -= 1;
        if ((s32) *M2C_FIELD(arg0, s32 **, 4) <= 0) {
            var_r2 = 1;
        }
    }
    if (var_r2 != 0) {
        func_02009540(M2C_FIELD(arg0, s32 **, 0));
        func_02009540(M2C_FIELD(arg0, s32 **, 4));
    }
    return arg0;
}
