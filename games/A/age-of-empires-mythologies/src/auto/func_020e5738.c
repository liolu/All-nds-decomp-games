/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_0215fe70;

s32 func_020e5738(void) {
    if (data_0215fe70 != NULL) {
        return M2C_FIELD(data_0215fe70, s32 *, 0x24);
    }
    return 0;
}
