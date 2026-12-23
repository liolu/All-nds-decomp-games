/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203dad4();                            /* extern */
M2C_UNK func_020402f8();                            /* extern */

void func_0203eab0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        func_020402f8();
        func_0203dad4();
    }
}
