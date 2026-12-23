/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_020c4338;

s32 func_02063280(void) {
    if (data_020c4338 != NULL) {
        return M2C_FIELD(data_020c4338, s32 *, 0x24);
    }
    return 0;
}
