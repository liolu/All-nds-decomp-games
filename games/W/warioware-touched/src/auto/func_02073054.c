/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02066f74();                 /* extern */
M2C_UNK func_02074eb8();                            /* extern */
extern M2C_UNK data_0226c0a8;

void func_02073054(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_02074eb8();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_02066f74((M2C_FIELD(arg0, s32 *, 0x10) * 0x1C) + (s32) &data_0226c0a8 + 0xC, arg0);
}
