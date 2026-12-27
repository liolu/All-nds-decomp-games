/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02032ddc();   /* extern */
void *func_02032ea0();            /* extern */
extern M2C_UNK data_02064398;

void func_0202f0f0(void *arg0) {
    void *var_r1;

    var_r1 = func_02032ea0(&data_02064398, 0);
    if (var_r1 != NULL) {
    loop_1:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_02032ea0(&data_02064398);
            if (var_r1 != NULL) {
                goto loop_1;
            }
        }
    }
    func_02032ddc(&data_02064398, var_r1, arg0);
}
