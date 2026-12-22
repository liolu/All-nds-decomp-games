#include "m2c.h"

extern void *data_0213d1f8;

s32 func_02038f6c(void) {
    if (data_0213d1f8 != NULL) {
        return M2C_FIELD(data_0213d1f8, s32 *, 0x24);
    }
    return 0;
}
