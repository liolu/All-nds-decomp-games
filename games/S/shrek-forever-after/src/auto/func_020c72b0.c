/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057da8();                         /* extern */
M2C_UNK func_020667cc();                         /* extern */

s32 func_020c72b0(s32 arg0) {
    func_02057da8(arg0 + 0x24);
    func_02057da8(arg0 + 0x10);
    func_020667cc(arg0 + 4);
    return arg0;
}
