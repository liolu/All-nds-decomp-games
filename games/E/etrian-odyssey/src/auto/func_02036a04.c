#include "m2c.h"

extern void *data_020f05cc;

s32 func_02036a04(void) {
    if (data_020f05cc == NULL) {
        return 0;
    }
    return M2C_FIELD(data_020f05cc, s32 *, 0x44);
}
