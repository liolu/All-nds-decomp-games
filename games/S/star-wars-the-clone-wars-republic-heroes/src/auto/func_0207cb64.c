/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207cb78();                            /* extern */

void func_0207cb64(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        func_0207cb78();
    }
}
