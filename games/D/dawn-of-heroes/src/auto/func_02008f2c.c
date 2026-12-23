/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02008dcc();                         /* extern */

s32 func_02008f2c(s32 arg0) {
    func_02008dcc(arg0 + 0x30);
    func_02008dcc(arg0 + 0x30);
    return arg0;
}
