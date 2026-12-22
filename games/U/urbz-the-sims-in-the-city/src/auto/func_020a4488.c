/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_021420d0;

s32 func_020a4488(void) {
    return 0x1E0 - (M2C_FIELD(data_021420d0, u8 *, 0x12) * 2);
}
