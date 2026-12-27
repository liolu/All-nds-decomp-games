/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0203c8a4();                         /* extern */

void func_0206aec8(s32 *arg0) {
    s32 var_r6;

    if (*arg0 == 0) {
        return;
    }
    var_r6 = 0;
    do {
        if (M2C_FIELD((*arg0 + (var_r6 * 0x10)), s32 *, 4) != 0) {
            func_0203c8a4();
            M2C_FIELD((*arg0 + (var_r6 * 0x10)), s32 *, 4) = 0;
        }
        if (M2C_FIELD((*arg0 + (var_r6 * 0x10)), s32 *, 8) != 0) {
            func_0203c8a4();
            M2C_FIELD((*arg0 + (var_r6 * 0x10)), s32 *, 8) = 0;
        }
        if (M2C_FIELD((*arg0 + (var_r6 * 0x10)), s32 *, 0xC) != 0) {
            func_0203c8a4();
            M2C_FIELD((*arg0 + (var_r6 * 0x10)), s32 *, 0xC) = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 0x66);
    func_0203c8a4(*arg0);
    *arg0 = 0;
}
