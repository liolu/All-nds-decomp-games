/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02009540();                       /* extern */
M2C_UNK func_020ab408();                       /* extern */

void *func_020ab45c(void *arg0) {
    s32 *temp_r1;
    s32 *temp_r5;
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
        temp_r5 = M2C_FIELD(arg0, s32 **, 0);
        if (temp_r5 != NULL) {
            func_020ab408(temp_r5);
            func_02009540(temp_r5);
        }
        func_02009540(M2C_FIELD(arg0, s32 **, 4));
    }
    return arg0;
}
