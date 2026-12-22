#include "m2c.h"

M2C_UNK func_020178a4();                 /* extern */
M2C_UNK func_0202098c();                            /* extern */
extern M2C_UNK data_020ad944;

void func_0201f128(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0202098c();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_020178a4((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_020ad944 + 0xC, arg0);
}
