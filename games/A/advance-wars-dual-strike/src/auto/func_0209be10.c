/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0209befc();                                /* extern */
extern void *data_0217f3f8;

s32 func_0209be10(s32 arg0) {
    if ((arg0 == 1) && (((u32) (M2C_FIELD(data_0217f3f8, u16 *, 0xA) << 0x14) >> 0x1D) != 0)) {
        return 1;
    }
    if ((arg0 == 2) && (func_0209befc() == 1)) {
        return 1;
    }
    return 0;
}
