#include "m2c.h"

M2C_UNK func_02020078(M2C_UNK, s32, s32);           /* extern */
M2C_UNK func_020200fc(M2C_UNK, s32, s32, M2C_UNK);  /* extern */

void func_0202e2a4(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0x28);
    } else {
        var_r4 = M2C_FIELD(arg0, s32 *, 0x24);
    }
    if (var_r4 < 0) {
        var_r4 = M2C_FIELD(arg0, s32 *, 0x24);
    }
    func_020200fc(arg1, M2C_FIELD(arg0, s32 *, 0x18), M2C_FIELD(arg0, s32 *, 0x1C), arg2);
    func_02020078(arg1, M2C_FIELD(arg0, s32 *, 0xC), var_r4);
}
