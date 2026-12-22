/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_0208ac20;

u8 func_0200569c(s32 arg0) {
    return M2C_FIELD((data_0208ac20 + (arg0 << 5)), u8 *, 0x5168);
}
