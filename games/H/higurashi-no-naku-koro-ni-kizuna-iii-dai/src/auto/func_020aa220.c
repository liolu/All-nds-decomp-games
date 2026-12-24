#include "m2c.h"

M2C_UNK func_0207b9c4();                            /* extern */
extern void *data_022bd3f0;

void func_020aa220(void) {
    void *temp_r4;

    temp_r4 = data_022bd3f0;
    if (M2C_FIELD(temp_r4, s32 *, 0xE0) != 0) {
        func_0207b9c4();
        M2C_FIELD(temp_r4, s32 *, 0xE0) = 0;
    }
    if (M2C_FIELD(temp_r4, s32 *, 0xE4) == 0) {
        return;
    }
    func_0207b9c4();
    M2C_FIELD(temp_r4, s32 *, 0xE4) = 0;
}
