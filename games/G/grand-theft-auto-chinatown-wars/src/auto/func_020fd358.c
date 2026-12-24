/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0200c420();                    /* extern */
extern M2C_UNK data_027e0118;

void func_020fd358(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r0 != 0) {
        func_0200c420(temp_r0, 0);
        func_02007ac4(&data_027e0118, M2C_FIELD(arg0, s32 *, 4), 0);
        M2C_FIELD(arg0, s32 *, 4) = 0;
    }
}
