/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02097f48();                            /* extern */

void func_02097f90(void *arg0, s32 arg1, s32 arg2, s8 arg3) {
    func_02097f48();
    M2C_FIELD(arg0, s8 *, 6)  = 1;
    M2C_FIELD(arg0, s8 *, 9)  = arg3;
    M2C_FIELD(arg0, s32 *, 0) = arg2;
}
