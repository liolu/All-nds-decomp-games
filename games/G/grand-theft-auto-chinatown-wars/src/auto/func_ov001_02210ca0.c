/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_ov001_0221d924;

u8 func_ov001_02210ca0(s32 arg0) {
    return M2C_FIELD((data_ov001_0221d924 + (arg0 << 8)), u8 *, 0xE7);
}
