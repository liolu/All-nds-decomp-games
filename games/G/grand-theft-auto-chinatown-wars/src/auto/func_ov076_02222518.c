/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov076_02221410();
void func_ov076_02221758();
void func_ov076_02222518(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x48) == 0) {
        M2C_FIELD(arg0, u8 *, 0x48) = 1U;
        func_ov076_02221758(func_ov076_02221410((s32) arg0));
    }
}
