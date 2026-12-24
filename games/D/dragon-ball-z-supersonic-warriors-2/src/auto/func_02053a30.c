/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern u8 data_020d61dc;
extern void *data_020d61e0;

u8 func_02053a30(void) {
    if (data_020d61dc != 0xFF) {
        return 0U;
    }
    return M2C_FIELD(M2C_FIELD(data_020d61e0, void **, 0x30), u8 *, 0x3081);
}
