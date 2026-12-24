/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov188_02235f34(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x1A0) != arg1) {
        M2C_FIELD(arg0, s32 *, 0x1A0) = arg1;
    }
}
