#include "m2c.h"

M2C_UNK func_02046870(s32, void *);
M2C_UNK func_02048728();
extern M2C_UNK data_021ae984;

void func_02047740(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return;
    }
    func_02048728();
    temp_r1 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 8) = 0;
        return;
    }
    func_02046870((M2C_FIELD(arg0, s32 *, 0x10) * 0x24) + (s32) &data_021ae984 + 0xC, arg0);
}
