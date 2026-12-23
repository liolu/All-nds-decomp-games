/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_0206d4d4(void *arg0, s32 arg1) {
    if ((arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0x34)) && (arg1 < 0xFA)) {
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(arg0, s32 *, 0x24) - 1);
    }
}
