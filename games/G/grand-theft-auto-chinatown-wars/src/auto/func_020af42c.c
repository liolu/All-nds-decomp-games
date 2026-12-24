/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff9590();
void func_01ff8090();
extern M2C_UNK data_027e00d4;

void func_020af42c(void *arg0) {
    s32 temp_r0;

    *M2C_FIELD(arg0, s32 **, 4) = 0;
    temp_r0                     = func_01ff9590((s32) &data_027e00d4, 8);
    if (temp_r0 != 0) {
        M2C_FIELD(temp_r0, void **, 0) = arg0;
        M2C_FIELD(temp_r0, s32 *, 4)   = 0;
    }
    func_01ff8090((s32) (arg0 + 4), temp_r0);
}
