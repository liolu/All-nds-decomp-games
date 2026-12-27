/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c3f0c;

u16 func_020bff40(s32 arg0) {
    return M2C_FIELD((data_021c3f0c + (arg0 * 2)), u16 *, 0x735C);
}
