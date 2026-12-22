#include "m2c.h"

M2C_UNK func_0203edec();                            /* extern */

void func_0203ebf8(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 8);
    if (temp_r1 == NULL) {
        return;
    }
    if ((s32) M2C_FIELD(temp_r1, s16 *, 0x15C) > 0) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_0203edec();
}
