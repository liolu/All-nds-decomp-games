/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_0210a03c;

u16 func_02008d0c(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x3C) + (s32) &data_0210a03c), u16 *, 0x24);
}
