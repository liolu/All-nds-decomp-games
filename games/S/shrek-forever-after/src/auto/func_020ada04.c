/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_02057da8();                      /* extern */
M2C_UNK func_020ae9bc();                         /* extern */
M2C_UNK func_020ae9d4();                         /* extern */
M2C_UNK func_020ae9ec();                         /* extern */
M2C_UNK func_020b146c();                         /* extern */

void *func_020ada04(void *arg0) {
    s32 temp_r4;

    func_020ae9bc(arg0 + 0x44);
    func_020ae9d4(arg0 + 0x34);
    func_020ae9ec(arg0 + 0x24);
    temp_r4 = M2C_FIELD(arg0, s32 *, 0x20);
    if (temp_r4 != 0) {
        func_020b146c(temp_r4);
        func_0200871c(temp_r4);
    }
    func_02057da8(arg0 + 0xC);
    func_02057da8(arg0);
    return arg0;
}
