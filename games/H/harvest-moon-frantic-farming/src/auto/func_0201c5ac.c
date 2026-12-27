#include "m2c.h"

M2C_UNK func_0201e5ac();   /* extern */
void *func_0201e670();            /* extern */
extern M2C_UNK data_020f8878;

void func_0201c5ac(void *arg0) {
    void *var_r1;

    var_r1 = func_0201e670(&data_020f8878, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0201e670(&data_020f8878);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0201e5ac(&data_020f8878, var_r1, arg0);
}
