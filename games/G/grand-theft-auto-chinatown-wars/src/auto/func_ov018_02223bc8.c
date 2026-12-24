/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov018_02223be8();              /* extern */

s32 func_ov018_02223bc8(s32 arg0, s32 arg1) {
    func_ov018_02223be8();
    func_ov018_02223be8(arg0 + 4, arg1);
    func_ov018_02223be8(arg0 + 8, arg1);
    return arg0;
}
