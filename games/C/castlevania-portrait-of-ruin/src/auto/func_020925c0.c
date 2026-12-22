/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_0208a444();            /* extern */
M2C_UNK func_0208a4c4();   /* extern */
extern M2C_UNK data_021c8320;

void func_020925c0(void *arg0) {
    void *var_r1;

    var_r1 = func_0208a444(&data_021c8320, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0208a444(&data_021c8320);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0208a4c4(&data_021c8320, var_r1, arg0);
}
