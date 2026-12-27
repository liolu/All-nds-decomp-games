#include "m2c.h"

M2C_UNK func_02008000();                    /* extern */

void func_ov003_021702e4(void *arg0) {
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x10);
    if (temp_r1 == NULL) {
        return;
    }
    func_02008000(M2C_FIELD(arg0, s32 *, 0xC), M2C_FIELD(temp_r1, s32 *, 8));
}
