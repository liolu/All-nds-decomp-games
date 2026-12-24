/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov055_02225a8c();
void func_020ac7d0();
void func_ov055_02226b6c();
void func_ov055_02226b40(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x5C) = 0;
    if (func_ov055_02225a8c((s32) arg0) != 0) {
        func_020ac7d0((s32) (arg0 + 0x44), 0x100000, 0);
    }
    func_ov055_02226b6c((s32) arg0);
}
