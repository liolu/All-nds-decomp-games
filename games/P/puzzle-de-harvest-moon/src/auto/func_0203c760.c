#include "m2c.h"

M2C_UNK func_0203bbb4();   /* extern */
void *func_0203bc78();            /* extern */
extern M2C_UNK data_02074c78;

void func_0203c760(void *arg0) {
    void *var_r1;

    var_r1 = func_0203bc78(&data_02074c78, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0203bc78(&data_02074c78);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0203bbb4(&data_02074c78, var_r1, arg0);
}
