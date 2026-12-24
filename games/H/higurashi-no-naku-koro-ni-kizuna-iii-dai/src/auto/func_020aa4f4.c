#include "m2c.h"

M2C_UNK func_020aa524();                /* extern */
extern void *data_022bd3f0;

void func_020aa4f4(M2C_UNK arg0) {
    void *temp_r4;

    temp_r4 = data_022bd3f0;
    func_020aa524(M2C_FIELD(temp_r4, s32 *, 0xE0), arg0);
    func_020aa524(M2C_FIELD(temp_r4, s32 *, 0xE4), arg0);
}
