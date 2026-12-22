#include "m2c.h"

M2C_UNK func_0206306c();   /* extern */
void *func_02063130();            /* extern */
extern M2C_UNK data_02088698;

void func_02061014(void *arg0) {
    void *var_r1;

    var_r1 = func_02063130(&data_02088698, 0);
    if (var_r1 != NULL) {
    loop_2:
        if ((u32) M2C_FIELD(arg0, u8 *, 0x3D) >= (u32) M2C_FIELD(var_r1, u8 *, 0x3D)) {
            var_r1 = func_02063130(&data_02088698);
            if (var_r1 != NULL) {
                goto loop_2;
            }
        }
    }
    func_0206306c(&data_02088698, var_r1, arg0);
}
