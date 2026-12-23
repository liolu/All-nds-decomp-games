/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02053c78();                         /* extern */
M2C_UNK func_02053cc4();                         /* extern */

s32 func_02053cd4(s32 arg0) {
    func_02053c78();
    func_02053c78(arg0 + 0x10);
    func_02053cc4(arg0);
    return arg0;
}
