/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c230c;

u16 func_020b2ab0(s32 *arg0) {
    return M2C_FIELD((((*arg0 - 1) * 0x24) + data_021c230c), u16 *, 0x5240);
}
