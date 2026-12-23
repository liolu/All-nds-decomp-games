/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02084cec();   /* extern */
void *func_02084d60();                /* extern */
extern M2C_UNK data_020d12d8;

void func_020857f0(void *arg0) {
    void *var_r1;

    var_r1 = func_02084d60(&data_020d12d8, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_02084d60(&data_020d12d8);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_02084cec(&data_020d12d8, var_r1, arg0);
}
