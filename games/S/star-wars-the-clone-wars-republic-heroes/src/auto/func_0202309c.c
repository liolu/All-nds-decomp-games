/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_01ff82dc();            /* extern */

void func_0202309c(void *arg0) {
    void *var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x78) != 0) {
        var_r1 = arg0 + 0x10C;
    } else {
        var_r1 = arg0 + 0xEC;
    }
    func_01ff82dc((M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x4EC) << 5) + 0x05000400, var_r1, 0x20);
}
