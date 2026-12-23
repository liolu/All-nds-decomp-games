/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022e4c();                         /* extern */
M2C_UNK func_0203ffcc();                         /* extern */

s32 func_02022f64(s32 arg0) {
    func_0203ffcc(arg0 + 0x1C);
    func_02022e4c(arg0 + 0xC);
    return arg0;
}
