/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_020c4338;

u8 func_02063200(void) {
    if (data_020c4338 != NULL) {
        return M2C_FIELD(data_020c4338, u8 *, 0x2C);
    }
    return 0U;
}
