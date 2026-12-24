/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov038_022211e0();
void func_ov038_02221590();
void func_ov038_0222233c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
        M2C_FIELD(arg0, u8 *, 0x48) = 1U;
        func_ov038_02221590(func_ov038_022211e0((s32) arg0));
    }
}
