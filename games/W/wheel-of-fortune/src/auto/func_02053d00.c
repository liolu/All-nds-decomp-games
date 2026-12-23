/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02053d00(void *arg0, s32 arg1, s32 *arg2, void *arg3) {
    void *temp_r1;

    M2C_FIELD(arg0, s32 *, 0)   = (s32) *arg2;
    M2C_FIELD(arg0, s32 *, 4)   = (s32) M2C_FIELD(arg3, s32 *, 0);
    temp_r1                     = M2C_FIELD(arg3, void **, 4);
    M2C_FIELD(arg0, void **, 8) = temp_r1;
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, s32 *, 4) = (s32) (M2C_FIELD(temp_r1, s32 *, 4) + 1);
    }
}
