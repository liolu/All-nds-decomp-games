#include "m2c.h"

extern void *data_020f2d50;

u8 func_020a066c(void) {
    if (data_020f2d50 != NULL) {
        return M2C_FIELD(data_020f2d50, u8 *, 0x68);
    }
    return 0U;
}
