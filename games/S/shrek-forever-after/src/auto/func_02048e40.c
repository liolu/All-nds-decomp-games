/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02048e58();                         /* extern */
M2C_UNK func_0204a020();                         /* extern */

s32 func_02048e40(s32 arg0) {
    func_02048e58(arg0 + 0xC0);
    func_0204a020(arg0 + 0xA8);
    return arg0;
}
