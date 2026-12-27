#include "m2c.h"

M2C_UNK func_ov004_02158a40();                      /* extern */

void func_ov004_021589d4(void **arg0, u32 arg1) {
    u32 var_r4;

    var_r4 = arg1;
    func_ov004_02158a40();
    if (var_r4 > 0x1FU) {
        var_r4 = 0x1F;
    }
    M2C_FIELD(*arg0, s8 *, 0x8F) = (s8) var_r4;
}
