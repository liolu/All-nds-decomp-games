/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02110b90();                             /* extern */
void *func_02110b94();                      /* extern */
extern s32 data_021f335c;

void *func_0211ff50(s32 arg0) {
    s32 var_r4;
    void *var_r0;

    if (data_021f335c == 0) {
        return NULL;
    }
    var_r4 = 0;
    if (func_02110b90() > 0) {
    loop_4:
        var_r0 = func_02110b94(data_021f335c, var_r4);
        if (M2C_FIELD(var_r0, s32 *, 8) != arg0) {
            var_r4 += 1;
            if (var_r4 >= func_02110b90(data_021f335c)) {
                goto block_6;
            }
            goto loop_4;
        }
    } else {
    block_6:
        var_r0 = NULL;
    }
    return var_r0;
}
