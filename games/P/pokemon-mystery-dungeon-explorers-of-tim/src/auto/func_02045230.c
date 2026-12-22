#include "m2c.h"

s32 func_02044f38();                                /* extern */

void func_02045230(s32 arg0, void *arg1) {
    void *temp_r1;

    M2C_FIELD(arg1, s32 *, 8)      = func_02044f38();
    temp_r1                        = M2C_FIELD(arg1, void **, 0);
    M2C_FIELD(arg1, void **, 4)    = (void *) (temp_r1 + M2C_FIELD(temp_r1, s32 *, 8));
    M2C_FIELD(arg1, void **, 0xC)  = (void *) (temp_r1 + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0x10));
    M2C_FIELD(arg1, void **, 0x10) = (void *) (temp_r1 + M2C_FIELD(M2C_FIELD(arg1, void **, 0), s32 *, 0));
}
