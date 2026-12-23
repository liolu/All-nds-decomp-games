/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02015d4c();                            /* extern */
M2C_UNK func_02015d64();                         /* extern */

s32 func_02015d38(s32 arg0) {
    func_02015d4c();
    func_02015d64(arg0 + 0xC);
    return arg0;
}
