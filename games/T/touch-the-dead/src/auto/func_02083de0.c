/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02083660();                            /* extern */

void func_02083de0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x44) != 0) {
        func_02083660();
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
}
