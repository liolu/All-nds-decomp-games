#include "m2c.h"

s32 func_02055ed4(M2C_UNK);                         /* extern */
M2C_UNK func_02055f0c(s32, s16, s16, s32);          /* extern */
M2C_UNK func_02056010(s32, M2C_UNK, M2C_UNK);       /* extern */

void func_02059470(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 temp_r0;
    void *temp_r2;

    temp_r0 = func_02055ed4(arg1);
    temp_r2 = M2C_FIELD(arg0, void **, 8);
    func_02055f0c(temp_r0, M2C_FIELD(temp_r2, s16 *, 8), M2C_FIELD(temp_r2, s16 *, 0xA), M2C_FIELD(arg0, s32 *, 0x10));
    func_02056010(temp_r0, arg2, arg3);
}
