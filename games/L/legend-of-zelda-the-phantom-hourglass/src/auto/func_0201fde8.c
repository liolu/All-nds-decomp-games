#include "m2c.h"

M2C_UNK func_02017868();   /* extern */
void *func_020178dc();            /* extern */
extern M2C_UNK data_02060524;

void func_0201fde8(void *arg0) {
    void *var_r1;

    var_r1 = func_020178dc(&data_02060524, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_020178dc(&data_02060524);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_02017868(&data_02060524, var_r1, arg0);
}
