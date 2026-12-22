/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_020708e8();            /* extern */
M2C_UNK func_0207096c();   /* extern */
extern M2C_UNK data_02133dac;

void func_02071340(void *arg0) {
    void *var_r1;

    var_r1 = func_020708e8(&data_02133dac, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_020708e8(&data_02133dac);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0207096c(&data_02133dac, var_r1, arg0);
}
