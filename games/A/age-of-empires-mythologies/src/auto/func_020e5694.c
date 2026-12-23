/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_0215fe70;

u8 func_020e5694(void) {
    if (data_0215fe70 != NULL) {
        return M2C_FIELD(data_0215fe70, u8 *, 0x2C);
    }
    return 0U;
}
