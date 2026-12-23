/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02004758();                             /* extern */
M2C_UNK func_02053000();                    /* extern */

void func_0208d40c(void *arg0, s32 arg1) {
    func_02053000(M2C_FIELD(arg0, s32 *, 4), func_02004758(arg1));
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
}
