/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212f998();         /* extern */
void *func_0212fa0c();                      /* extern */

void func_02131924(s32 arg0, void *arg1) {
    void *var_r1;

    var_r1 = func_0212fa0c(arg0, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg1, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0212fa0c(arg0);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_0212f998(arg0, var_r1, arg1);
    M2C_FIELD(arg1, s32 *, 4) = arg0;
}
