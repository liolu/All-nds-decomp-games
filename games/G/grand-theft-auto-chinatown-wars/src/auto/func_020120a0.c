/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020161c4();                         /* extern */

void func_020120a0(void *arg0) {
    func_020161c4(arg0 + 0x29D8);
    M2C_FIELD(arg0, s8 *, 0x2C67) = (s8) M2C_FIELD(arg0, s8 *, 0x29F8);
}
