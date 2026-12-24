/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021f29e4;

u8 func_02109b58(s32 arg0) {
    return M2C_FIELD((data_021f29e4 + (0x30 * arg0)), u8 *, 0x1C);
}
