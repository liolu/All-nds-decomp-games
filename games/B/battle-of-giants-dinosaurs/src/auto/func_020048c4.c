/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02001748();                         /* extern */
M2C_UNK func_020084c4();                         /* extern */
M2C_UNK func_0206d2dc();                         /* extern */

s32 func_020048c4(s32 arg0) {
    func_02001748(arg0 + 0xE0);
    func_020084c4(arg0 + 0x88);
    func_0206d2dc(arg0);
    return arg0;
}
