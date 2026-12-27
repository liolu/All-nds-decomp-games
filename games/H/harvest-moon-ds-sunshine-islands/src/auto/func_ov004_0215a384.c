#include "m2c.h"

M2C_UNK func_02005df4();                    /* extern */

void func_ov004_0215a384(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r1 == NULL) {
        return;
    }
    func_02005df4(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r1, s32 *, 8));
}
