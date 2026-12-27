#include "m2c.h"

s32 func_0205ed0c();                 /* extern */
M2C_UNK func_0205f914();                 /* extern */
M2C_UNK func_0205f91c();             /* extern */
M2C_UNK func_0205fc74();             /* extern */

void func_02060cac(void *arg0) {
    s32 var_r4;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xE);
    var_r4  = -1;
    switch (temp_r0) {                              /* irregular */
        case 6:
            var_r4 = 8;
            break;
        case 3:
            var_r4 = 4;
            break;
    }
    if (var_r4 == -1) {
        return;
    }
    if (func_0205ed0c(arg0, 0) == 0) {
        return;
    }
    func_0205f914(arg0, var_r4);
    func_0205f91c(arg0, 0x31);
    func_0205fc74(arg0, -1);
}
