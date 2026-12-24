/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02018f44(void *, M2C_UNK, s32);        /* extern */

void func_020ae8a0(void *arg0, s32 arg1) {
    s32 var_r2;
    void *var_r5;

    var_r5 = arg0;
    func_02018f44(arg0, 0, arg1 * 0x4C);
    var_r2 = 0;
    if (arg1 <= 0) {
        return;
    }
    do {
        M2C_FIELD(var_r5, s16 *, 0x20) = 0x7FFF;
        var_r2 += 1;
        M2C_FIELD(var_r5, s16 *, 0xC) = -1;
        var_r5 += 0x4C;
    } while (var_r2 < arg1);
}
