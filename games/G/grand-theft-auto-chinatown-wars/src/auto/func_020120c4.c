/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016278();                         /* extern */

void func_020120c4(void *arg0) {
    func_02016278(arg0 + 0x29D8);
    M2C_FIELD(arg0, s8 *, 0x2C67) = (s8) M2C_FIELD(arg0, s8 *, 0x29F8);
}
