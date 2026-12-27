#include "m2c.h"

M2C_UNK func_02000d40();                 /* extern */
M2C_UNK func_02010ae4();                            /* extern */
extern M2C_UNK data_020ce564;

void func_0200fa44(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_02010ae4();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_02000d40((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_020ce564 + 0xC, arg0);
}
