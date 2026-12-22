/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d4b00();             /* extern */

void func_020d4b54(void *arg0) {
    M2C_UNK var_r1;

    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        return;
    }
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x10) << 0x12) >> 0x1F) != 0) {
        var_r1 = 6;
    } else {
        var_r1 = 7;
    }
    func_020d4b00(arg0, var_r1);
}
