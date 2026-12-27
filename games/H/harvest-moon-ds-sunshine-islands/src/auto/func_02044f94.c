/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202918c();                         /* extern */

void func_02044f94(s32 *arg0) {
    s32 var_r6;

    if (*arg0 == 0) {
        return;
    }
    var_r6 = 0;
    do {
        if (M2C_FIELD((*arg0 + (var_r6 * 0x10)), s32 *, 4) != 0) {
            func_0202918c();
            M2C_FIELD((*arg0 + (var_r6 * 0x10)), s32 *, 4) = 0;
        }
        if (M2C_FIELD((*arg0 + (var_r6 * 0x10)), s32 *, 8) != 0) {
            func_0202918c();
            M2C_FIELD((*arg0 + (var_r6 * 0x10)), s32 *, 8) = 0;
        }
        if (M2C_FIELD((*arg0 + (var_r6 * 0x10)), s32 *, 0xC) != 0) {
            func_0202918c();
            M2C_FIELD((*arg0 + (var_r6 * 0x10)), s32 *, 0xC) = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 0x89);
    func_0202918c(*arg0);
    *arg0 = 0;
}
