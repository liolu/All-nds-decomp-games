/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004438();          /* extern */

void func_02018368(void *arg0) {
    func_02004438(arg0 + 0x10, 0, 0x60, 8);
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
}
