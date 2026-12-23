/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02015d50(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x12) != 0) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), s32 *, 4) = (s32) (arg1 | 0x8000);
    }
}
