/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02015f3c();
void func_020157a8();
void func_02015838(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2D) == 0) {
        func_020157a8((s32) arg0, func_02015f3c((s32) arg0));
    }
}
