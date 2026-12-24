/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ffacac();
s32 func_0203d960(s32 arg0, s32 arg1) {
    func_01ffacac(arg0 + 8, 0x800);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 4) = (s32) * (M2C_UNK *) arg1;
        M2C_FIELD(arg0, s32 *, 0) = (s32) (arg1 + 4);
    } else {
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
    return arg0;
}
