/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                     /* extern */

void func_0205360c(void *arg0, u8 arg1) {
    s32 temp_r0;

    M2C_FIELD(arg0, u8 *, 0x6D) = arg1;
    temp_r0                     = M2C_FIELD(arg0, s32 *, 8);
    if (temp_r0 != 0) {
        func_0200c420(temp_r0, M2C_FIELD(arg0, u8 *, 0x6D));
    }
}
