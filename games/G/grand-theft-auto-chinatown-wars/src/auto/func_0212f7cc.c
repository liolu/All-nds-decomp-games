/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02135688();
extern M2C_UNK func_01fff868;

void func_0212f7cc(void *arg0) {
    s32 temp_r1;

    if (M2C_FIELD(arg0, s32 *, 8) == (s32) &func_01fff868) {
        temp_r1                     = M2C_FIELD(arg0, s32 *, 0xC) - 1;
        M2C_FIELD(arg0, s32 *, 0xC) = temp_r1;
        if (temp_r1 == 0) {
            M2C_FIELD(arg0, s32 *, 8) = 0;
            func_02135688((s32) arg0);
        }
    }
}
