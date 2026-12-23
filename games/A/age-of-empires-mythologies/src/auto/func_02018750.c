/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004438();       /* extern */

void *func_02018750(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x340) = 0;
    M2C_FIELD(arg0, s8 *, 0x341) = 0;
    func_02004438(arg0, 0, 0x340, 8);
    return arg0;
}
