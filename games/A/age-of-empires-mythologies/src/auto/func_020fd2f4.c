/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ee98c();                             /* extern */
void *func_020ee990();                      /* extern */
extern s32 data_02160fec;

void *func_020fd2f4(s32 arg0) {
    s32 var_r4;
    void *var_r0;

    if (data_02160fec == 0) {
        return NULL;
    }
    var_r4 = 0;
    if (func_020ee98c() > 0) {
    loop_4:
        var_r0 = func_020ee990(data_02160fec, var_r4);
        if (M2C_FIELD(var_r0, s32 *, 8) != arg0) {
            var_r4 += 1;
            if (var_r4 >= func_020ee98c(data_02160fec)) {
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
