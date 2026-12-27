#include "m2c.h"

extern void *data_0227e4d4;

u8 func_020f7a70(void) {
    if (data_0227e4d4 != NULL) {
        return M2C_FIELD(data_0227e4d4, u8 *, 0x2C);
    }
    return 0U;
}
