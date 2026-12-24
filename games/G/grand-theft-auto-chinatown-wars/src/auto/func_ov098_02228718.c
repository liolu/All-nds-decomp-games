/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov098_02223774();
void func_02001c54();
s32 func_ov098_0222376c();
s32 func_020b780c();
void func_ov098_02228718(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r1;
    s32 temp_r5;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x60);
    if (temp_r1 < 3) {
        func_02001c54(func_ov098_02223774((s32) (arg0 + 0x2C), temp_r1), arg1);
        temp_r5                      = func_ov098_0222376c((s32) (arg0 + 0x50), M2C_FIELD(arg0, s32 *, 0x60));
        *(M2C_UNK *) temp_r5         = func_020b780c(arg2);
        M2C_FIELD(arg0, s32 *, 0x60) = (s32) (M2C_FIELD(arg0, s32 *, 0x60) + 1);
    }
}
