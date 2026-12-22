#include "m2c.h"

M2C_UNK func_020178a0();                 /* extern */
M2C_UNK func_0201f070();                            /* extern */
extern M2C_UNK data_02060530;

void func_0201ff60(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_0201f070();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_020178a0((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_02060530 + 0xC, arg0);
}
