/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_0214c2e0;

u8 func_020e0398(void) {
    if (data_0214c2e0 != NULL) {
        return M2C_FIELD(data_0214c2e0, u8 *, 0x1F3);
    }
    return 0U;
}
