#include "m2c.h"

M2C_UNK func_02020968(M2C_UNK *, u32);              /* extern */
extern M2C_UNK data_020e8350;
extern M2C_UNK data_020e850c;

void func_02015274(u32 arg0) {
    u32 var_r1;

    var_r1 = arg0;
    if (var_r1 > 0xFFFFU) {
        var_r1 = 0xFFFF;
    }
    func_02020968(&data_020e850c, var_r1);
    M2C_FIELD(&data_020e8350, s32 *, 0x200) = -1;
}
