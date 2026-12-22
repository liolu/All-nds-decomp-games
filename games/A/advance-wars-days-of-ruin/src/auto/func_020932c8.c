#include "m2c.h"

M2C_UNK func_02090034();                /* extern */
s32 func_0209600c();                                /* extern */

s32 func_020932c8(void *arg0) {
    s32 var_r4;

    var_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xC);
    if (func_0209600c() != 0) {
        var_r4 = 0;
    }
    func_02090034(0, var_r4);
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
