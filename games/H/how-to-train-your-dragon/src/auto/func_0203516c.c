/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020305c4();         /* extern */
void *func_02030638();                      /* extern */

void func_0203516c(s32 arg0, void *arg1) {
    void *var_r1;

    var_r1 = func_02030638(arg0, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg1, u8 *, 0x39) >= (u32) M2C_FIELD(var_r1, u8 *, 0x39)) {
            var_r1 = func_02030638(arg0);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_020305c4(arg0, var_r1, arg1);
    M2C_FIELD(arg1, s32 *, 4) = arg0;
}
