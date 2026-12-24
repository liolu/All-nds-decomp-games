#include "m2c.h"

M2C_UNK func_020207ac(M2C_UNK *, u32, M2C_UNK);     /* extern */
extern M2C_UNK data_020e850c;

void func_020152bc(u32 arg0, M2C_UNK arg1) {
    u32 var_r3;

    var_r3 = arg0;
    if (var_r3 > 0x7FU) {
        var_r3 = 0x7F;
    }
    func_020207ac(&data_020e850c, var_r3, arg1);
}
