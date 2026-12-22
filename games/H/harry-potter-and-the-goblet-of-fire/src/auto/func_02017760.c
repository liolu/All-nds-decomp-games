/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02002bec();                                /* extern */
M2C_UNK func_02002c00();                         /* extern */
void *func_0200d910();                   /* extern */
M2C_UNK func_0200d920();                 /* extern */
M2C_UNK func_020176c4();                      /* extern */

void func_02017760(s32 arg0, s32 arg1) {
    s32 sp0;
    void *temp_r6;
    void *var_r4;

    sp0    = func_02002bec();
    var_r4 = func_0200d910(arg0, NULL);
    if (var_r4 != NULL) {
        do {
            temp_r6 = func_0200d910(arg0, var_r4);
            if (M2C_FIELD(var_r4, s32 *, 8) == arg1) {
                func_0200d920(arg0, var_r4);
                func_020176c4(var_r4);
            }
            var_r4 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_02002c00(sp0);
}
