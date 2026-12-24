/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212f9d0();                 /* extern */
void *func_0212fa0c();                   /* extern */
M2C_UNK func_021329c4();                      /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */

void func_02132980(s32 arg0, s32 arg1) {
    s32 sp0;
    void *temp_r6;
    void *var_r4;

    sp0    = func_021366d4();
    var_r4 = func_0212fa0c(arg0, NULL);
    if (var_r4 != NULL) {
        do {
            temp_r6 = func_0212fa0c(arg0, var_r4);
            if (M2C_FIELD(var_r4, s32 *, 8) == arg1) {
                func_0212f9d0(arg0, var_r4);
                func_021329c4(var_r4);
            }
            var_r4 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_021366e8(sp0);
}
