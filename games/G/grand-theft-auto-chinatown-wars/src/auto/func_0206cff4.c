/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
void func_0206cff4(void *arg0, s32 arg1) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0xD4) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x68);
        if (temp_r0 != 0) {
            func_0200c420(temp_r0, arg1);
        }
    }
}
