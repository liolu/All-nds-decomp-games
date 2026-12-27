#include "m2c.h"

M2C_UNK func_ov002_02172558(); /* extern */

void func_ov002_021782f8(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    func_ov002_02172558(temp_r1 + 0x70, 6, M2C_FIELD(temp_r1, s32 *, 0x50), 0x3C, 0);
}
