/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0208ac20;

s32 func_0200590c(s32 arg0, s32 arg1) {
    return M2C_FIELD((data_0208ac20 + ((arg1 >> 4) << 5) + ((arg0 >> 9) * 4)), s32 *, 0x1818) & (1 << ((arg0 >> 4) & 0x1F));
}
