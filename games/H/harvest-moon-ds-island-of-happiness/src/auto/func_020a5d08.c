#include "m2c.h"

s32 func_020a4324();                 /* extern */
M2C_UNK func_020a4eac();                 /* extern */
M2C_UNK func_020a4eb4();             /* extern */
M2C_UNK func_020a5170();             /* extern */

void func_020a5d08(void *arg0) {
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
    if (func_020a4324(arg0, 0) == 0) {
        return;
    }
    func_020a4eac(arg0, var_r4);
    func_020a4eb4(arg0, 0x2B);
    func_020a5170(arg0, -1);
}
