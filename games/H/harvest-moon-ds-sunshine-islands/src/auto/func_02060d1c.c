#include "m2c.h"

M2C_UNK func_0205f914();             /* extern */
M2C_UNK func_0205fca4();    /* extern */

void func_02060d1c(void *arg0) {
    s32 var_r1;

    if (M2C_FIELD(arg0, u8 *, 0xE) != 7) {
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x43) != 0) {
        var_r1 = 6;
    } else {
        var_r1 = 3;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x31) < var_r1) {
        return;
    }
    func_0205f914(arg0, 6);
    func_0205fca4(arg0, 3, 0);
}
