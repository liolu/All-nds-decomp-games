/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020736ec();                             /* extern */

s32 func_02061cac(void *arg0) {
    if (func_020736ec(M2C_FIELD(M2C_FIELD(arg0, void **, 0x68), s32 *, 0xB0)) != 0) {
        return 1;
    }
    return 0;
}
