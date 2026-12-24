/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02089ba4();
void func_0208b214();
void func_0208b628();
s32 func_0208967c(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r3;
    void *temp_r4;

    temp_r4 = *M2C_FIELD(arg0, void ***, 0x2C);
    if (temp_r4 == 0) {
        func_02089ba4((s32) arg0, arg1, arg2);
        return 0;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_r3 == M2C_FIELD(arg0, s32 *, 0x14)) {
        if (M2C_FIELD(arg0, u8 *, 0x4A) != 0) {
            return 0;
        }
        if (!(((u32) (M2C_FIELD(temp_r4, u8 *, 0x391) << 0x18) >> 0x1C) & (1 << temp_r3)) &&
            ((M2C_FIELD(temp_r4, u8 *, 0x393) == 0) || (arg4 != 0))) {
            func_0208b214((s32) arg0, arg1, (s32) temp_r4, temp_r3);
            return 1;
        }
        func_0208b628((s32) arg0, arg1, arg2);
        return 0;
    }
    if (!(((u32) (M2C_FIELD(temp_r4, u8 *, 0x391) << 0x18) >> 0x1C) & (1 << temp_r3)) &&
        ((M2C_FIELD(temp_r4, u8 *, 0x393) == 0) || (arg4 != 0))) {
        func_0208b214((s32) arg0, arg1, (s32) temp_r4, temp_r3);
        return 1;
    }
    func_0208b628((s32) arg0, arg1, arg2);
    return 0;
}
