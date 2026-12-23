/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201ee40(); /* extern */

void func_02020d80(void *arg0, void *arg1) {
    void *var_r1;

    if (((u32) (M2C_FIELD(arg1, s32 *, 0) << 0x1F) >> 0x1F) == 0) {
        var_r1 = arg1 + 2;
    } else {
        var_r1 = M2C_FIELD(arg1, void **, 8);
    }
    func_0201ee40(arg0, var_r1, arg0 + 0xEC, M2C_FIELD(arg0, s32 *, 0x140), M2C_FIELD(arg0, s32 *, 0x144), 0);
}
