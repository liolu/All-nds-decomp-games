/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02051488();   /* extern */
void *func_020514fc();                /* extern */
extern M2C_UNK data_020ce8b8;

void func_0204e708(void *arg0) {
    void *var_r1;

    var_r1 = func_020514fc(&data_020ce8b8, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_020514fc(&data_020ce8b8);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_02051488(&data_020ce8b8, var_r1, arg0);
}
