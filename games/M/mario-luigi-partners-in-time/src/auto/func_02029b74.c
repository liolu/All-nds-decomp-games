/* compiler: 1.2/base */
#include "m2c.h"

void func_02029b74(void *arg0, void *arg1) {
    void **temp_r1;

    M2C_FIELD(arg0, s32 *, 8)    = (s32) (M2C_FIELD(arg0, s32 *, 8) + ((M2C_FIELD(arg1, s32 *, 8) & ~1) + 0x10));
    M2C_FIELD(arg0, void ***, 4) = (void **) M2C_FIELD(arg1, void ***, 4);
    temp_r1                      = M2C_FIELD(arg0, void ***, 4);
    if (temp_r1 != NULL) {
        *temp_r1 = arg0;
    }
}
