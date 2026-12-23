/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02048efc();                             /* extern */

s32 func_0204b470(void *arg0) {
    if ((func_02048efc(arg0 + 0x1C) != 0) || (M2C_FIELD(arg0, u8 *, 0x15) != 0)) {
        return 1;
    }
    return 0;
}
