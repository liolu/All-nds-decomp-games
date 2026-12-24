/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020d1cf8();                            /* extern */
M2C_UNK func_020d1f20();                            /* extern */

void func_020d1050(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x190) = 1;
    M2C_FIELD(arg0, s8 *, 0x191) = 1;
    func_020d1cf8();
    func_020d1f20();
}
