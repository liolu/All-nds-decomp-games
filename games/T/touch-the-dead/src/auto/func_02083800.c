/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

void *func_02083170();                /* extern */
M2C_UNK func_020831c0();   /* extern */
extern M2C_UNK data_020d0888;

void func_02083800(void *arg0) {
    void *var_r1;

    var_r1 = func_02083170(&data_020d0888, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_02083170(&data_020d0888);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_020831c0(&data_020d0888, var_r1, arg0);
}
