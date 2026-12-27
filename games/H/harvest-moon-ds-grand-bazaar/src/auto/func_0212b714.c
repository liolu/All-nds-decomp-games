#include "m2c.h"

M2C_UNK func_0212179c();                            /* extern */

void func_0212b714(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (M2C_FIELD(temp_r4, s32 *, 0x3B4) == 0) {
        return;
    }
    func_0212179c();
    M2C_FIELD(temp_r4, s32 *, 0x3B4) = 0;
}
