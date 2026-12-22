/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern M2C_UNK data_020e2a5c;

s32 func_020a8510(s32 arg0) {
    return M2C_FIELD(&data_020e2a5c, u16 *, 0x34) & arg0;
}
