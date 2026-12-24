/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov108_02228fd8();
void func_ov108_02228fbc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1124) = (s32) (M2C_FIELD(arg0, s32 *, 0x1124) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x1124) == 3) {
        func_ov108_02228fd8((s32) arg0);
    }
}
