/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208070c();                            /* extern */

void func_0207c2d8(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xCC) != 0) {
        func_0208070c();
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0xFFFFFBFF & M2C_FIELD(arg0, s32 *, 0x1C));
}
