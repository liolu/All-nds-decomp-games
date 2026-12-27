#include "m2c.h"

u8 func_ov002_021a6994(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x25) != 0) {
        return M2C_FIELD(arg0, u8 *, 0x24);
    }
    return 3U;
}
