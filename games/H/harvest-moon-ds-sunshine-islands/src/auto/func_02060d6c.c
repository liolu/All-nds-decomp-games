#include "m2c.h"

M2C_UNK func_0205ee44();             /* extern */
s32 func_0206069c();                 /* extern */

void func_02060d6c(void *arg0) {
    M2C_UNK var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x37) != 0) {
        var_r1 = 1;
    } else {
        var_r1 = -5;
    }
    func_0205ee44(arg0, var_r1);
    if (M2C_FIELD(arg0, u8 *, 0x3E) != 0) {
        func_0205ee44(arg0, -0xA);
    }
    if (func_0206069c(arg0, 2) == 0) {
        return;
    }
    func_0205ee44(arg0, -2);
}
