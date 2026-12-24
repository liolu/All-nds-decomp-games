/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov105_02225900();
void func_ov105_02225f5c(void *arg0) {
    if (!(8 & M2C_FIELD(arg0, s32 *, 0x98))) {
        func_ov105_02225900(arg0);
    }
}
