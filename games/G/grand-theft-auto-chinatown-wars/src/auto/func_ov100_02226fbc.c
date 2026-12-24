/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov100_02226fd0();                /* extern */

void func_ov100_02226fbc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xC4) == 0) {
        func_ov100_02226fd0(arg0 + 0xA8);
    }
}
