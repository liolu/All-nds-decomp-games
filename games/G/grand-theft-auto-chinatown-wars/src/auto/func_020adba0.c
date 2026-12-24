/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b4();
void func_02036300();
void func_020adba0(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 4) = (s32) (0x40000000 | (M2C_FIELD(arg1, s32 *, 4) & 0x3FFFFFFF));
    func_02036300(func_020a74b4(arg0), (s32) arg1);
}
