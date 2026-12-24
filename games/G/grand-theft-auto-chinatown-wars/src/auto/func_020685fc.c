/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020685fc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xD0) != 3) {
        M2C_FIELD(arg0, s32 *, 0xD0) = 2;
    }
}
