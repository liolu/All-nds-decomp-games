/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207f06c();                                /* extern */
extern void *data_021194f0;

s32 func_0207f044(void) {
    if (!(M2C_FIELD(data_021194f0, s32 *, 0x20) & 4)) {
        return 0;
    }
    return func_0207f06c();
}
