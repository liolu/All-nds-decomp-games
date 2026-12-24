/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020eec08(void *arg0, s8 arg1) {
    if ((arg1 == 0) || (((u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0), s32 *, 0x44) << 0x1E) >> 0x1F) == 0)) {
        M2C_FIELD(arg0, s8 *, 0x23) = arg1;
    }
}
