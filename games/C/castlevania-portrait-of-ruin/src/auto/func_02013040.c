/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

s32 func_02013040(void) {
    M2C_FIELD(data_020ca580, s32 *, 4) = (s32) ((((s32) M2C_FIELD(data_020ca580, s32 *, 4) >> 8) * 0x3243F6AD) + 0x1B0CB175);
    return M2C_FIELD(data_020ca580, s32 *, 4);
}
