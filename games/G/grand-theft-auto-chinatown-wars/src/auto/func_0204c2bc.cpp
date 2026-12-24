/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020d4cf0(...);
void func_0204c2bc(s32 arg0) {
    func_020d4cf0(arg0);
    if ((u32) M2C_FIELD(arg0, u16 *, 0xA6) < 0xFF36U) {
        M2C_FIELD(arg0, u16 *, 0xA6) += 1;
    }
}
}
