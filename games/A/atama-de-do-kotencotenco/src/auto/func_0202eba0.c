#include "m2c.h"

M2C_UNK func_02020078(M2C_UNK, s32, M2C_UNK);       /* extern */
M2C_UNK func_020200fc(M2C_UNK, s32, s32, M2C_UNK);  /* extern */
M2C_UNK func_0202e2a4(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_0202eba0(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0x14) != 0) && (M2C_FIELD(arg0, s32 *, 4) != 0)) {
        func_020200fc(arg1, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC), arg2);
        func_02020078(arg1, M2C_FIELD(arg0, s32 *, 4), 4);
        func_0202e2a4(arg0 + 0x18, arg1, arg2);
        func_0202e2a4(arg0 + 0x58, arg1, arg2);
    }
}
