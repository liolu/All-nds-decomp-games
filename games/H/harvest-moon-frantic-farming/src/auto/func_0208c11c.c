#include "m2c.h"

M2C_UNK func_02034eac();                      /* extern */
M2C_UNK func_0203903c();                      /* extern */

void func_0208c11c(void *arg0) {
    s32 var_r4;
    void *var_r5;

    var_r4 = 0;
    if ((s32) M2C_FIELD(arg0, s8 *, 0xCC) > 0) {
        var_r5 = arg0 + 0x8C;
        do {
            func_02034eac(var_r5 + 4);
            var_r4 += 1;
            var_r5 += 0x10;
        } while (var_r4 < (s32) M2C_FIELD(arg0, s8 *, 0xCC));
    }
    M2C_FIELD(arg0, s8 *, 0xCC) = 0;
    func_02034eac(arg0 + 0x88);
    func_0203903c(arg0);
}
