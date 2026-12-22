/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02028a08();   /* extern */
void *func_02028acc();            /* extern */
extern M2C_UNK data_020fc62c;

void func_020268b0(void *arg0) {
    void *var_r1;

    var_r1 = func_02028acc(&data_020fc62c, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_02028acc(&data_020fc62c);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_02028a08(&data_020fc62c, var_r1, arg0);
}
