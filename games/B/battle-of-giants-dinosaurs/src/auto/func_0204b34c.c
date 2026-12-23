/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0204b34c(void *arg0) {
    void *temp_r0;

    if (!(2 & M2C_FIELD(arg0, u8 *, 0xB))) {
        return NULL;
    }
    temp_r0 = arg0 + 0x10;
    if (((u32) (M2C_FIELD(temp_r0, u8 *, 4) << 0x1E) >> 0x1E) != 2) {
        return NULL;
    }
    return temp_r0 + 0x68;
}
