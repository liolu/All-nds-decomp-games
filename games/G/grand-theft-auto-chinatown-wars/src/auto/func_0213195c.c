/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212f998();   /* extern */
void *func_0212fa0c();                /* extern */
extern M2C_UNK data_021f77f8;

void func_0213195c(void *arg0) {
    void *var_r1;

    var_r1 = func_0212fa0c(&data_021f77f8, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0212fa0c(&data_021f77f8);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0212f998(&data_021f77f8, var_r1, arg0);
}
