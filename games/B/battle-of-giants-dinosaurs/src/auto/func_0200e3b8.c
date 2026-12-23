/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02007e44();                         /* extern */

void func_0200e3b8(void *arg0) {
    func_02007e44(arg0 + 0xD0);
    M2C_FIELD(arg0, s8 *, 0xCC) = 0;
}
