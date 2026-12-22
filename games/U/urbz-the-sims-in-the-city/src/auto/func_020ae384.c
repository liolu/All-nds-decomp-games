/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020adf04();                /* extern */

void func_020ae384(M2C_UNK arg0, u32 arg1, s32 arg2) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 == 0) {
        return;
    }
    if (arg2 == 0) {
        var_r1 = var_r1 >> 1;
    }
    func_020adf04(arg0, (u32) ((var_r1 + 0x3F) << 0xA) >> 0x10);
}
