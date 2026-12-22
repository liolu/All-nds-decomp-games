/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

s32 func_02012edc(void) {
    M2C_FIELD(data_020ca580, s32 *, 0xC) =
        (s32) ((((s32) M2C_FIELD(data_020ca580, s32 *, 0xC) >> 8) * 0x3243F6AD) + 0x1B0CB175);
    return M2C_FIELD(data_020ca580, s32 *, 0xC);
}
