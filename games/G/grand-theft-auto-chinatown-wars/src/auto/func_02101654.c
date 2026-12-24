/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_021f20bc;

s32 func_02101654(void) {
    if (data_021f20bc != NULL) {
        return M2C_FIELD(data_021f20bc, s32 *, 0x24);
    }
    return 0;
}
