/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_0205b968();            /* extern */
M2C_UNK func_0205b9f0();   /* extern */
extern M2C_UNK data_02165e90;

void func_0205c2e4(void *arg0) {
    void *var_r1;

    var_r1 = func_0205b968(&data_02165e90, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0205b968(&data_02165e90);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0205b9f0(&data_02165e90, var_r1, arg0);
}
