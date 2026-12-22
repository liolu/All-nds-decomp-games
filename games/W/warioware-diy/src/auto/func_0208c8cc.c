#include "m2c.h"

M2C_UNK func_02087778();   /* extern */
void *func_0208783c();            /* extern */
extern M2C_UNK data_021d2958;

void func_0208c8cc(void *arg0) {
    void *var_r1;

    var_r1 = func_0208783c(&data_021d2958, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0208783c(&data_021d2958);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_02087778(&data_021d2958, var_r1, arg0);
}
