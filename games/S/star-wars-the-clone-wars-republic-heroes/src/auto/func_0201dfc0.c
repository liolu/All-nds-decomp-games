/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208393c();                            /* extern */

void func_0201dfc0(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x68) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x64) != 0) {
        func_0208393c();
    }
}
