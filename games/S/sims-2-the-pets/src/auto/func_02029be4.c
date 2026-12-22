/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02029be4(void *arg0, s32 arg1, s32 arg2) {
    void *temp_lr;

    temp_lr                        = M2C_FIELD(arg0, void **, 4);
    M2C_FIELD(arg0, void **, 4)    = (void *) M2C_FIELD(temp_lr, void **, 0);
    M2C_FIELD(arg0, s32 *, 0)      = (s32) (M2C_FIELD(arg0, s32 *, 0) + 1);
    M2C_FIELD(temp_lr, s32 *, 4)   = arg1;
    M2C_FIELD(temp_lr, s32 *, 8)   = 1;
    M2C_FIELD(temp_lr, s32 *, 0xC) = arg2;
}
