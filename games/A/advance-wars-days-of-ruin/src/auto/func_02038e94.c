#include "m2c.h"

extern void *data_0213d1f8;

u8 func_02038e94(void) {
    if (data_0213d1f8 != NULL) {
        return M2C_FIELD(data_0213d1f8, u8 *, 0x2C);
    }
    return 0U;
}
