/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02008160();                         /* extern */
M2C_UNK func_020280d0();                         /* extern */
M2C_UNK func_02064264();                         /* extern */

s32 func_02028164(s32 arg0) {
    func_02008160(arg0 + 0xB8);
    func_020280d0(arg0 + 0x60);
    func_02064264(arg0);
    return arg0;
}
