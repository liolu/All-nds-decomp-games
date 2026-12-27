/* compiler: 1.2/base */
#include "m2c.h"

extern s32 data_021c230c;

u8 func_020bf520(s32 arg0) {
    return M2C_FIELD((data_021c230c + arg0), u8 *, 0x76CC);
}
