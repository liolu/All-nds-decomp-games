/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208393c();                     /* extern */

void func_020183b0(void *arg0, u8 arg1) {
    M2C_FIELD(arg0, u8 *, 8) = arg1;
    if (M2C_FIELD(arg0, u8 *, 9) != 0) {
        func_0208393c(M2C_FIELD(arg0, s32 *, 0x14), M2C_FIELD(arg0, u8 *, 8));
    }
}
