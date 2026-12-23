/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02000ec8();                         /* extern */

s32 func_02000d80(s32 arg0) {
    func_02000ec8(arg0 + 8);
    func_02000ec8(arg0 + 8);
    return arg0;
}
