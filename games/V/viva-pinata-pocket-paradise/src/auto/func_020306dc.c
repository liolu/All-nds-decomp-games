/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_01ffbd18();                      /* extern */
void *func_0207752c();                 /* extern */
extern s32 data_027e00d0;

void *func_020306dc(void) {
    void *var_r0;

    var_r0 = func_0207752c(data_027e00d0, 0x38, 0);
    if (var_r0 != NULL) {
    loop_2:
        if (M2C_FIELD(var_r0, s32 *, 0x130) != 0x191) {
            var_r0 = func_01ffbd18(data_027e00d0, 0);
            if (var_r0 == NULL) {
                goto block_4;
            }
            goto loop_2;
        }
    } else {
    block_4:
        var_r0 = NULL;
    }
    return var_r0;
}
