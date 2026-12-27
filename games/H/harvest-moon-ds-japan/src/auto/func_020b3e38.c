/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

u16 func_020b3e38(s32 *arg0) {
    return M2C_FIELD((((*arg0 - 1) * 0x24) + data_021c3f0c), u16 *, 0x5240);
}
