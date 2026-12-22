/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_022cace4;

s32 func_0203ae70(void) {
    if (M2C_FIELD((((M2C_FIELD(data_022cace4, u8 *, 0xA0) + M2C_FIELD(data_022cace4, u8 *, 0xA1)) * 6) + (s32) data_022cace4),
                  u8 *, 2) != 0) {
        return 1;
    }
    return 0;
}
