#include "m2c.h"

M2C_UNK func_0205f914();                 /* extern */
s32 func_02061484();                             /* extern */

void func_02060c44(void *arg0) {
    s32 var_r4;
    u8 temp_r0;
    u8 temp_r5;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0xE);
    var_r4  = -1;
    switch (temp_r0) {                              /* irregular */
        case 5:
            var_r4 = 6;
            break;
        case 0:
            var_r4 = 1;
            break;
        case 2:
            var_r4 = 3;
            break;
    }
    if (var_r4 == -1) {
        return;
    }
    temp_r5 = M2C_FIELD(arg0, u8 *, 0x2F);
    if ((s32) temp_r5 < func_02061484(var_r4)) {
        return;
    }
    func_0205f914(arg0, var_r4);
}
