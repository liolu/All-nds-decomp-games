/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020602a0();
void func_ov117_0223c740(void *arg0) {
    s32 sp0[2];
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x5D8) == 0)) {
        (*(s32 *) sp0)           = 0;
        M2C_FIELD(sp0, s32 *, 4) = 0xFFFF6000;
        func_020602a0((s32) (temp_r0 + 0xA0), (s32) sp0);
    }
}
