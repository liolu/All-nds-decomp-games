/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020075f0();                         /* extern */
M2C_UNK func_0200871c();                         /* extern */
M2C_UNK func_02068b30();                         /* extern */
M2C_UNK func_020771f0();                         /* extern */

s32 func_0206a00c(s32 arg0) {
    func_02068b30(arg0 + 0xAC);
    func_020075f0(arg0 + 0x74);
    func_020771f0(arg0 + 4);
    func_0200871c(arg0);
    return arg0;
}
