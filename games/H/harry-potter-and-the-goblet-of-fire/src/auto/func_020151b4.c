/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void *func_0200d910();                /* extern */
M2C_UNK func_0200d960();   /* extern */
extern M2C_UNK data_020ef210;

void func_020151b4(void *arg0) {
    void *var_r1;

    var_r1 = func_0200d910(&data_020ef210, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0200d910(&data_020ef210);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0200d960(&data_020ef210, var_r1, arg0);
}
