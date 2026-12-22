#include "m2c.h"

M2C_UNK func_02033e70(); /* extern */
extern M2C_UNK data_027e0c38;

void func_0203f634(void **arg0, M2C_UNK arg1) {
    void *temp_r3;

    temp_r3 = *arg0;
    if ((s32) M2C_FIELD(temp_r3, s16 *, 0x15C) <= 0) {
        return;
    }
    func_02033e70(&data_027e0c38, 4, arg1, M2C_FIELD(temp_r3, u8 *, 0x50));
}
