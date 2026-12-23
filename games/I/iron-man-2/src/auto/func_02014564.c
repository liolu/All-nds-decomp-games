/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_02013f64();                         /* extern */
M2C_UNK func_02014068();                         /* extern */
M2C_UNK func_02016cbc();                         /* extern */

s32 func_02014564(s32 arg0) {
    func_02013f64(arg0 + 0x664);
    func_02014068(arg0 + 0x1A4);
    func_02016cbc(arg0);
    func_02009958(arg0);
    return arg0;
}
