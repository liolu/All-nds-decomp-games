/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_0204fd68();            /* extern */
M2C_UNK func_0204fdec();   /* extern */
extern M2C_UNK data_02198fc8;

void func_02056264(void *arg0) {
    void *var_r1;

    var_r1 = func_0204fd68(&data_02198fc8, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_0204fd68(&data_02198fc8);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0204fdec(&data_02198fc8, var_r1, arg0);
}
