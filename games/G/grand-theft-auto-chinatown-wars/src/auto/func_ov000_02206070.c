/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a75ac();                 /* extern */
M2C_UNK func_020b7b9c();                 /* extern */
M2C_UNK func_ov000_022053e8();                   /* extern */
M2C_UNK func_ov000_02205dac();                /* extern */

void func_ov000_02206070(void *arg0) {
    func_ov000_022053e8(arg0 + 0x2C);
    M2C_FIELD(arg0, s8 *, 0x7A) = 1;
    func_020b7b9c(arg0 + 0x1C, 0);
    func_020a75ac(arg0 + 0x1C, 2);
    func_ov000_02205dac(arg0);
}
