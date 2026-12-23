/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020075f0();                         /* extern */
M2C_UNK func_02068b30();                         /* extern */
M2C_UNK func_020771f0();                         /* extern */

s32 func_020789dc(s32 arg0) {
    func_02068b30(arg0 + 0xB8);
    func_020075f0(arg0 + 0x80);
    func_020771f0(arg0 + 0x10);
    return arg0;
}
