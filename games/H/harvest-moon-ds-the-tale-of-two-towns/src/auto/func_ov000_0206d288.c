/* compiler: dsi/1.2 */
#include "m2c.h"

extern void *data_ov000_0208ebe8;

s32 func_ov000_0206d288(void) {
    if (data_ov000_0208ebe8 == NULL) {
        return 1;
    }
    if (M2C_FIELD(data_ov000_0208ebe8, u8 *, 0x19) == 0) {
        return 1;
    }
    return 0;
}
