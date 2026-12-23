/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02023500();                            /* extern */

void func_020273f0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xDC) != 0) {
        func_02023500();
    }
}
