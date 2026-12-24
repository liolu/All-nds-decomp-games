/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02021ee8();
void func_02002974();
void func_02022208(s32 arg0, void *arg1) {
    M2C_FIELD(arg1, s32 *, 4) = (s32) (0x40000000 | (M2C_FIELD(arg1, s32 *, 4) & 0x3FFFFFFF));
    func_02002974(func_02021ee8(arg0) + 4, (s32) arg1);
}
