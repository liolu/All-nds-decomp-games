/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern void *data_0208ac20;

s32 func_02012d78(void) {
    M2C_FIELD(data_0208ac20, s32 *, 4) = (s32) ((((s32) M2C_FIELD(data_0208ac20, s32 *, 4) >> 8) * 0x3243F6AD) + 0x1B0CB175);
    return M2C_FIELD(data_0208ac20, s32 *, 4);
}
