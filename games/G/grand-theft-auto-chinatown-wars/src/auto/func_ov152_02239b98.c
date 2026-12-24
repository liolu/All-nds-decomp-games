/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov152_02235bf8();
void func_ov152_02239b98(void *arg0) {
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x130);
    if ((temp_r0 != NULL) && (M2C_FIELD(*temp_r0, s32 (**)(), 0x5C)(temp_r0) == 0)) {
        func_ov152_02235bf8((s32) M2C_FIELD(arg0, void ***, 0x130));
    }
}
