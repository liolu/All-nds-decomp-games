/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02006068();                         /* extern */
M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_02012740();                         /* extern */
M2C_UNK func_02057da8();                         /* extern */

s32 func_020904b8(s32 arg0) {
    func_02006068(arg0 + 0xC0);
    func_02057da8(arg0 + 0x70);
    func_02012740(arg0);
    func_0200871c(arg0);
    return arg0;
}
