/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008880();                         /* extern */
M2C_UNK func_02057da8();                         /* extern */
M2C_UNK func_020581dc();                         /* extern */
M2C_UNK func_020667cc();                         /* extern */

s32 func_02066550(s32 arg0) {
    func_02057da8(arg0 + 0x5C);
    func_02057da8(arg0 + 0x48);
    func_02008880(arg0 + 0x2C);
    func_020667cc(arg0 + 0x20);
    func_020581dc(arg0 + 4);
    return arg0;
}
