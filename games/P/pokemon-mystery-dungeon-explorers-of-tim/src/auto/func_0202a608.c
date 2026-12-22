#include "m2c.h"

M2C_UNK func_0202a568();                            /* extern */

void func_0202a608(void *arg0) {
    s32 var_r1;

    var_r1 = M2C_FIELD(arg0, s32 *, 0xC8);
    if (var_r1 <= 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0xCC);
    }
    M2C_FIELD(arg0, s32 *, 0xC8) = (s32) (var_r1 - 1);
    func_0202a568();
}
