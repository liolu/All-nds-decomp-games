/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern void *data_021194f0;

s32 func_0207ec90(void) {
    if (data_021194f0 == NULL) {
        return 0;
    }
    return M2C_FIELD(data_021194f0, s32 *, 0x14);
}
