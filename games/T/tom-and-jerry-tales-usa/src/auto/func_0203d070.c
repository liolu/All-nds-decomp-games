#include "m2c.h"

s32 func_0203df54(s32);
s32 func_0203e320(s32, s32);
s32 func_0203e34c(void *);
M2C_UNK func_02051fa8(s32, M2C_UNK, s32);

void func_0203d070(void *arg0) {
    s32 temp_r4;

    if (func_0203df54(M2C_FIELD(arg0, s32 *, 8)) == 0) {
        return;
    }
    temp_r4 = func_0203e320(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC));
    func_02051fa8(func_0203e34c(arg0), 0, temp_r4);
}
