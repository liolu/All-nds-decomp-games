/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
M2C_UNK func_02050a00();                      /* extern */
M2C_UNK func_020514c0();                 /* extern */
void *func_020514fc();                   /* extern */

void func_0205095c(s32 arg0, s32 arg1) {
    s32 sp0;
    void *temp_r6;
    void *var_r4;

    sp0    = func_0203ffe0();
    var_r4 = func_020514fc(arg0, NULL);
    if (var_r4 != NULL) {
        do {
            temp_r6 = func_020514fc(arg0, var_r4);
            if (M2C_FIELD(var_r4, s32 *, 8) == arg1) {
                func_020514c0(arg0, var_r4);
                func_02050a00(var_r4);
            }
            var_r4 = temp_r6;
        } while (temp_r6 != NULL);
    }
    func_0203fff4(sp0);
}
