/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_02033ce8(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s8 *, 0xDB) = 1;
    if (M2C_FIELD(arg0, s32 *, 0x1E8) == 0) {
        func_01ff80c4((s32) (arg0 + 0x1A8), arg1);
        M2C_FIELD(arg0, s32 *, 0x1E8) = 0x3C;
    }
}
