/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210cd7c();                 /* extern */
void *func_0210cdb8();                   /* extern */
M2C_UNK func_02110b74();                      /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */

void func_02110b30(s32 arg0, s32 arg1) {
    s32 sp0;
    void *temp_r6;
    void *var_r4;

    sp0    = func_02114e50();
    var_r4 = func_0210cdb8(arg0, NULL);
    if (var_r4 != NULL) {
        do {
            temp_r6 = func_0210cdb8(arg0, var_r4);
            if (M2C_FIELD(var_r4, s32 *, 8) == arg1) {
                func_0210cd7c(arg0, var_r4);
                func_02110b74(var_r4);
            }
            var_r4 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_02114e64(sp0);
}
