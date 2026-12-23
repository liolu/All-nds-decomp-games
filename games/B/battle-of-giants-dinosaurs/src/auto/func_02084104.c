/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02084284();                         /* extern */
M2C_UNK func_020843f4();                    /* extern */
M2C_UNK func_020844c8();                         /* extern */

s32 func_02084104(s32 arg0) {
    func_02084284();
    func_02084284(arg0);
    func_020843f4(arg0, arg0 + 0xC);
    func_020844c8(arg0);
    return arg0;
}
