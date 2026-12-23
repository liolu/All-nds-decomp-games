/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02032844();   /* extern */
void *func_020328b8();                /* extern */
extern M2C_UNK data_021b2c1c;

void func_02038f0c(void *arg0) {
    void *var_r1;

    var_r1 = func_020328b8(&data_021b2c1c, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x39) >= (u32) M2C_FIELD(var_r1, u8 *, 0x39)) {
            var_r1 = func_020328b8(&data_021b2c1c);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_02032844(&data_021b2c1c, var_r1, arg0);
}
