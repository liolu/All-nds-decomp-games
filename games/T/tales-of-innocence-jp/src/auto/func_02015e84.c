/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02015f3c();                            /* extern */

void func_02015e84(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0xC) = (u8) (1 | M2C_FIELD(arg0, u8 *, 0xC));
    func_02015f3c();
}
