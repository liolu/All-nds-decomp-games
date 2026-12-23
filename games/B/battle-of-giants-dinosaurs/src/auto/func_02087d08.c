/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void func_02087d08(void *arg0, void *arg1) {
    if (M2C_FIELD(M2C_FIELD(arg1, void **, 8), s32 *, 0x124) == M2C_FIELD(arg0, s32 *, 0x9C)) {
        M2C_FIELD(arg0, u8 *, 0xA0) = (u8) (1 | (M2C_FIELD(arg0, u8 *, 0xA0) & ~1));
    }
}
