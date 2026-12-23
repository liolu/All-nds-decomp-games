/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201bd80();   /* extern */
void *func_0201bdf4();                /* extern */
extern M2C_UNK data_0213b888;

void func_02024594(void *arg0) {
    void *var_r1;

    var_r1 = func_0201bdf4(&data_0213b888, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0201bdf4(&data_0213b888);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_0201bd80(&data_0213b888, var_r1, arg0);
}
