/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0203bb38();                            /* extern */

void func_0204996c(void *arg0) {
    void *temp_r3;

    temp_r3 = M2C_FIELD(arg0, void **, 0x60);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 0x94) = (s32) (M2C_FIELD(temp_r3, s32 *, 0x94) & ~0x10);
    }
    if (M2C_FIELD(arg0, void **, 0x60) != NULL) {
        func_0203bb38();
    }
}
