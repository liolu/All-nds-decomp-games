#include "m2c.h"

M2C_UNK func_02130e04();   /* extern */
void *func_02130ec8();            /* extern */
extern M2C_UNK data_02283b38;

void func_02133f9c(void *arg0) {
    void *var_r1;

    var_r1 = func_02130ec8(&data_02283b38, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_02130ec8(&data_02283b38);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_02130e04(&data_02283b38, var_r1, arg0);
}
