/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_021f20bc;

u8 func_021015d4(void) {
    if (data_021f20bc != NULL) {
        return M2C_FIELD(data_021f20bc, u8 *, 0x2C);
    }
    return 0U;
}
