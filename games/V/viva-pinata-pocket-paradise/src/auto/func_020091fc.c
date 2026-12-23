/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020091fc(void *arg0) {
    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x1AC), u8 *, 0x1A) == 0) {
        return 1;
    }
    return 0;
}
