/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern u8 data_02146fc8;

u8 func_020a3070(void *arg0) {
    if (data_02146fc8 != 0) {
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0xC), u8 *, 0x58);
    }
    return 0U;
}
