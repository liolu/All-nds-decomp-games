/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_0206febc(void *arg0, s32 arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s32 *, 4)    = arg1;
        M2C_FIELD(temp_r2, s32 *, 0x14) = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    }
}
