/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054a08(u32 *arg0, void *arg1) {
    *arg0 = (u32) (M2C_FIELD(arg1, u8 *, 0x1F4) << 0x1F) >> 0x1F;
}
