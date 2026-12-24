#include "m2c.h"

M2C_UNK func_02020078(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020200fc(M2C_UNK, s32, s32, M2C_UNK);  /* extern */
M2C_UNK func_0202e108(void *, s32, s32);            /* extern */
M2C_UNK func_0202e2a4(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0202f394(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK var_r4;
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0x24);
    if (temp_r3 == 5) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        if ((temp_r3 != 2) && (temp_r3 != 3)) {
            var_r4 = 1;
        } else {
            var_r4 = 0;
        }
        func_020200fc(arg1, M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(arg0, s32 *, 0x10), arg2);
        func_02020078(arg1, M2C_FIELD(arg0, s32 *, 4), var_r4);
    }
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0202e108(arg0 + 0x28, M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, s32 *, 0x18));
    func_0202e2a4(arg0 + 0x28, arg1, arg2);
    func_0202e108(arg0 + 0x68, M2C_FIELD(arg0, s32 *, 0x1C), M2C_FIELD(arg0, s32 *, 0x20));
    func_0202e2a4(arg0 + 0x68, arg1, arg2);
}
