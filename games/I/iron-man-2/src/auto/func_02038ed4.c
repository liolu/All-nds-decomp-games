/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02032844();         /* extern */
void *func_020328b8();                      /* extern */

void func_02038ed4(s32 arg0, void *arg1) {
    void *var_r1;

    var_r1 = func_020328b8(arg0, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg1, u8 *, 0x39) >= (u32) M2C_FIELD(var_r1, u8 *, 0x39)) {
            var_r1 = func_020328b8(arg0);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_02032844(arg0, var_r1, arg1);
    M2C_FIELD(arg1, s32 *, 4) = arg0;
}
