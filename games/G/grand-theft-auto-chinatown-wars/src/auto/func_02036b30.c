/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02030750();
void func_02036b30(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0xECC) != 0) {
        func_02030750((s32) arg0, arg1);
    }
}
