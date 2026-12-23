/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202d6f4();         /* extern */
void *func_0202d768();                      /* extern */

void func_02033db8(s32 arg0, void *arg1) {
    void *var_r1;

    var_r1 = func_0202d768(arg0, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg1, u8 *, 0x39) >= (u32) M2C_FIELD(var_r1, u8 *, 0x39)) {
            var_r1 = func_0202d768(arg0);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_0202d6f4(arg0, var_r1, arg1);
    M2C_FIELD(arg1, s32 *, 4) = arg0;
}
