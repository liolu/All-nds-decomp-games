/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov013_02221018();
void func_ov013_02220d5c();
void func_ov013_02221590(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x124) = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x124) < 3) {
        do {
            func_ov013_02220d5c(func_ov013_02221018((s32) (arg0 + 0x1C), M2C_FIELD(arg0, s32 *, 0x124)), arg1);
            M2C_FIELD(arg0, s32 *, 0x124) += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x124) < 3);
    }
}
