/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0206cb90();                             /* extern */
void *func_0206cb94();                      /* extern */
extern s32 data_020c54f0;

void *func_0207ab4c(s32 arg0) {
    s32 var_r4;
    void *var_r0;

    if (data_020c54f0 == 0) {
        return NULL;
    }
    var_r4 = 0;
    if (func_0206cb90() > 0) {
    loop_4:
        var_r0 = func_0206cb94(data_020c54f0, var_r4);
        if (M2C_FIELD(var_r0, s32 *, 8) != arg0) {
            var_r4 += 1;
            if (var_r4 >= func_0206cb90(data_020c54f0)) {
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
