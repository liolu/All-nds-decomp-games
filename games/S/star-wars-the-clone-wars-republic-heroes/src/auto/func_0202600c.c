/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02026330();                            /* extern */

void func_0202600c(void *arg0, s8 arg1) {
    if (arg1 == 0) {
        func_02026330();
    }
    M2C_FIELD(arg0, s8 *, 0x1C) = arg1;
}
