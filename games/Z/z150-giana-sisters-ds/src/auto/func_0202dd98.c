/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_0201b928();                                /* extern */
M2C_UNK func_0201b93c();                         /* extern */
M2C_UNK func_0201ef28();                 /* extern */
void *func_0201ef64();                   /* extern */
M2C_UNK func_0202de3c();                      /* extern */

void func_0202dd98(s32 arg0, s32 arg1) {
    s32 sp0;
    void *temp_r6;
    void *var_r4;

    sp0    = func_0201b928();
    var_r4 = func_0201ef64(arg0, NULL);
    if (var_r4 != NULL) {
        do {
            temp_r6 = func_0201ef64(arg0, var_r4);
            if (M2C_FIELD(var_r4, s32 *, 8) == arg1) {
                func_0201ef28(arg0, var_r4);
                func_0202de3c(var_r4);
            }
            var_r4 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_0201b93c(sp0);
}
