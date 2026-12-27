/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c230c;

s32 func_020bf410(s32 arg0) {
    return M2C_FIELD((data_021c230c + (arg0 * 4)), s32 *, 0x7708);
}
