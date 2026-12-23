/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02014438();                                /* extern */
M2C_UNK func_0201444c();                         /* extern */
M2C_UNK func_0201bdb8();                 /* extern */
void *func_0201bdf4();                   /* extern */
M2C_UNK func_0202650c();                      /* extern */

void func_02026468(s32 arg0, s32 arg1) {
    s32 sp0;
    void *temp_r6;
    void *var_r4;

    sp0    = func_02014438();
    var_r4 = func_0201bdf4(arg0, NULL);
    if (var_r4 != NULL) {
        do {
            temp_r6 = func_0201bdf4(arg0, var_r4);
            if (M2C_FIELD(var_r4, s32 *, 8) == arg1) {
                func_0201bdb8(arg0, var_r4);
                func_0202650c(var_r4);
            }
            var_r4 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_0201444c(sp0);
}
