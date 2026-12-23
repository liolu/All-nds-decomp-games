/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_0201f4d0();                         /* extern */
M2C_UNK func_02021054();                         /* extern */
M2C_UNK func_02057da8();                         /* extern */

void *func_02020b34(void *arg0) {
    func_0201f4d0(arg0 + 0x14);
    func_02057da8(arg0 + 0x1C);
    func_02021054(arg0 + 8);
    func_0200871c(M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}
