/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

u8 func_020c0820(s32 arg0) {
    return M2C_FIELD((data_021c3f0c + arg0), u8 *, 0x76CC);
}
