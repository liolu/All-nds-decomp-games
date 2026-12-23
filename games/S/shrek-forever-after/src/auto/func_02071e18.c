/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02072348();                             /* extern */

s32 func_02071e18(void *arg0) {
    return func_02072348(M2C_FIELD(arg0, s32 *, 0x48) + 0x34C) & 0x1C6;
}
