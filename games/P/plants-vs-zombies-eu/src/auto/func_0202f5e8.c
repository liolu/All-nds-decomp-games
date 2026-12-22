/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02027894();   /* extern */
void *func_02027958();            /* extern */
extern M2C_UNK data_02104968;

void func_0202f5e8(void *arg0) {
    void *var_r1;

    var_r1 = func_02027958(&data_02104968, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_02027958(&data_02104968);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_02027894(&data_02104968, var_r1, arg0);
}
