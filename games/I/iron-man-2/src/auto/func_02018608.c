/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02018aa4();                            /* extern */
M2C_UNK func_02018afc();                         /* extern */

s32 func_02018608(s32 arg0) {
    func_02018aa4();
    func_02018afc(arg0 + 0xC);
    return arg0;
}
