/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210cd44();   /* extern */
void *func_0210cdb8();                /* extern */
extern M2C_UNK data_0215af68;

void func_0201f330(void *arg0) {
    void *var_r1;

    var_r1 = func_0210cdb8(&data_0215af68, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0210cdb8(&data_0215af68);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0210cd44(&data_0215af68, var_r1, arg0);
}
