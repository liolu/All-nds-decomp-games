/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

void *func_02083170();                   /* extern */
M2C_UNK func_02083180();                 /* extern */
M2C_UNK func_02084fe4();                      /* extern */
s32 func_0208a024();                                /* extern */
M2C_UNK func_0208a038();                         /* extern */

void func_02085008(s32 arg0, s32 arg1) {
    s32 sp0;
    void *temp_r6;
    void *var_r4;

    sp0    = func_0208a024();
    var_r4 = func_02083170(arg0, NULL);
    if (var_r4 != NULL) {
        do {
            temp_r6 = func_02083170(arg0, var_r4);
            if (M2C_FIELD(var_r4, s32 *, 8) == arg1) {
                func_02083180(arg0, var_r4);
                func_02084fe4(var_r4);
            }
            var_r4 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_0208a038(sp0);
}
