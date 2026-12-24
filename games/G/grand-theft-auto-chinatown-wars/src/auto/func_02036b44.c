/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020306bc();
void func_02036b44(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0xECC) != 0) || (M2C_FIELD(arg0, u8 *, 0xED4) != 0)) {
        func_020306bc((s32) arg0, arg1);
    }
}
