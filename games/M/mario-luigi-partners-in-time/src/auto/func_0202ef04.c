/* compiler: 1.2/base */
#include "m2c.h"

void *func_0202e398();                  /* extern */
M2C_UNK func_0202e41c();         /* extern */

void func_0202ef04(s32 arg0, void *arg1) {
    void *var_r1;

    var_r1 = func_0202e398(arg0, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg1, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0202e398(arg0);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_0202e41c(arg0, var_r1, arg1);
    M2C_FIELD(arg1, s32 *, 4) = arg0;
}
