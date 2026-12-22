#include "m2c.h"

M2C_UNK func_02007908();           /* extern */
void *func_02032060();              /* extern */

void func_020322c4(M2C_UNK arg0, s32 arg1, M2C_UNK arg2, s32 arg3, u8 arg4) {
    s32 temp_r0;
    s32 var_r1;

    temp_r0 = M2C_FIELD(func_02032060(arg0, 1), s32 *, 0x14);
    if (arg4 == 0) {
        var_r1 = 0x06400000;
    } else {
        var_r1 = 0x06600000;
    }
    func_02007908(temp_r0 + (arg1 * 4), var_r1 + arg3, arg2);
}
