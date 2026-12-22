#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */

void func_0209a3c0(void *arg0, s32 arg1) {
    void *temp_r1;

    if (M2C_FIELD(arg0, void **, 4) == NULL) {
        func_0207ab28();
    }
    temp_r1                         = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(temp_r1, s8 *, 0x24)  = 1;
    M2C_FIELD(temp_r1, s32 *, 0x28) = arg1;
}
