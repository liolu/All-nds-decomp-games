#include "m2c.h"

M2C_UNK func_02000cdc();   /* extern */
void *func_02000da0();            /* extern */
extern M2C_UNK data_020ce118;

void func_0200f8cc(void *arg0) {
    void *var_r1;

    var_r1 = func_02000da0(&data_020ce118, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_02000da0(&data_020ce118);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_02000cdc(&data_020ce118, var_r1, arg0);
}
