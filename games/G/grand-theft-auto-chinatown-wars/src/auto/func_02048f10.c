/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02048f10(void *arg0, s16 arg1) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x1C4) * 4) >> 0x1A) == 0x3F) {
        M2C_FIELD(arg0, s16 *, 0x1CA) = arg1;
    }
}
