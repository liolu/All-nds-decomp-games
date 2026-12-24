/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK func_02074ff4(...);                   
M2C_UNK func_0207a27c(...);         

void func_0208f408(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[7];

    func_02074ff4(sp0);
    M2C_FIELD(sp0, s32 *, 24) = (s32) (arg0 + 0x28);
    func_0207a27c(arg0, sp0, arg2);
}
}
