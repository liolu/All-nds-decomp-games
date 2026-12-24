#include "m2c.h"

M2C_UNK func_02051704(s32);                         /* extern */
s32 func_02051720(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02067988(M2C_UNK, s32, s32, M2C_UNK);  /* extern */
s32 func_02067b04(M2C_UNK);                         /* extern */
M2C_UNK func_02085140(s32, s32);                    /* extern */
M2C_UNK func_0208c8f0(s32, s32);                    /* extern */

void func_0206c5bc(void *arg0, M2C_UNK arg1) {
    s32 temp_r5;

    func_02051704(M2C_FIELD(arg0, s32 *, 0));
    temp_r5                   = (func_02067b04(arg1) + 3) & ~3;
    M2C_FIELD(arg0, s32 *, 0) = func_02051720(temp_r5, 0);
    func_02067988(arg1, M2C_FIELD(arg0, s32 *, 0), temp_r5, 0);
    func_0208c8f0(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0));
    if (M2C_FIELD(arg0, s32 *, 0x10) != 0) {
        func_02085140(M2C_FIELD(arg0, s32 *, 0x30), M2C_FIELD(arg0, s32 *, 4));
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) != 0) {
        func_02085140(M2C_FIELD(arg0, s32 *, 0x34), M2C_FIELD(arg0, s32 *, 4));
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_02085140(M2C_FIELD(arg0, s32 *, 0x38), M2C_FIELD(arg0, s32 *, 4));
    }
    if (M2C_FIELD(arg0, s32 *, 0x1C) == 0) {
        return;
    }
    func_02085140(M2C_FIELD(arg0, s32 *, 0x3C), M2C_FIELD(arg0, s32 *, 4));
}
