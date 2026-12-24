/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b7d30();                    /* extern */

void func_ov071_02222590(void *arg0) {
    func_020b7d30(arg0 + 0x24, 0x78);
    M2C_FIELD(arg0, s8 *, 0x60) = 1;
}
