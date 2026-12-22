/* compiler: 1.2/b56 */
#include "m2c.h"

void *func_021079a8();            /* extern */
M2C_UNK func_02107a2c();   /* extern */
extern M2C_UNK data_022d6688;

void func_02108ab0(void *arg0) {
    void *var_r1;

    var_r1 = func_021079a8(&data_022d6688, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_021079a8(&data_022d6688);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_02107a2c(&data_022d6688, var_r1, arg0);
}
