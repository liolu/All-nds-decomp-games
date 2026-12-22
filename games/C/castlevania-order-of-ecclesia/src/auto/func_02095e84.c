#include "m2c.h"

M2C_UNK func_0208d8b4();   /* extern */
void *func_0208d978();            /* extern */
extern M2C_UNK data_02157bd8;

void func_02095e84(void *arg0) {
    void *var_r1;

    var_r1 = func_0208d978(&data_02157bd8, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0208d978(&data_02157bd8);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0208d8b4(&data_02157bd8, var_r1, arg0);
}
