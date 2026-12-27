#include "m2c.h"

M2C_UNK func_02053d20();                         /* extern */

void func_ov002_02193988(void *arg0) {
    void *temp_r1;

    func_02053d20(M2C_FIELD(arg0, s32 *, 0x5C0));
    temp_r1 = M2C_FIELD(arg0, void **, 0x5C4);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s8 *, 0x62C) = 0;
    }
}
