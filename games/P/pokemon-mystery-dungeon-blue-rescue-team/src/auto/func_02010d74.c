/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020df6fc;

void func_02010d74(void) {
    M2C_FIELD(data_020df6fc, s32 *, 4) = (s32) (M2C_FIELD(data_020df6fc, s32 *, 4) + 1);
    if ((s32) M2C_FIELD(data_020df6fc, s32 *, 4) > 0x1869F) {
        M2C_FIELD(data_020df6fc, s32 *, 4) = 0x1869F;
    }
}
