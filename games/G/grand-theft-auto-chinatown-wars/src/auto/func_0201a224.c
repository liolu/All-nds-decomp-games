/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0201a38c();
void func_0201a0a0();
void func_0201a224(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 4) != 0) && (M2C_FIELD(arg0, u8 *, 0x92E) != 0) && ((u32) func_0201a38c(arg0) > 1U)) {
        func_0201a0a0((s32) arg0);
    }
}
