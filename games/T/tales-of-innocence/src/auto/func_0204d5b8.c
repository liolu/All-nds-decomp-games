/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204d65c();                      /* extern */
M2C_UNK func_0204e11c();                 /* extern */
void *func_0204e158();                   /* extern */
s32 func_020587c4();                                /* extern */
M2C_UNK func_020587d8();                         /* extern */

void func_0204d5b8(s32 arg0, s32 arg1) {
    s32 sp0;
    void *temp_r6;
    void *var_r4;

    sp0    = func_020587c4();
    var_r4 = func_0204e158(arg0, NULL);
    if (var_r4 != NULL) {
        do {
            temp_r6 = func_0204e158(arg0, var_r4);
            if (M2C_FIELD(var_r4, s32 *, 8) == arg1) {
                func_0204e11c(arg0, var_r4);
                func_0204d65c(var_r4);
            }
            var_r4 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_020587d8(sp0);
}
