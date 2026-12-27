#include "m2c.h"

M2C_UNK func_ov002_02197b38();              /* extern */

void func_ov002_02197684(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;

    if (arg1 == 0) {
        var_r1 = M2C_FIELD(arg0, s32 *, 0x28) + (arg2 << 5);
    } else {
        var_r1 = (arg2 * 0x24) + M2C_FIELD(arg0, s32 *, 0x2C);
    }
    func_ov002_02197b38(M2C_FIELD(arg0, s32 *, 0x30), var_r1);
}
