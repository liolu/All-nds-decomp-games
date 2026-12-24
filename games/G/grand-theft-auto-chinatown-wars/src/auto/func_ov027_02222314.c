/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov027_022221b4();                   /* extern */
M2C_UNK func_ov027_022222c4();                   /* extern */

s32 func_ov027_02222314(s32 arg0) {
    func_ov027_022222c4(arg0 + 8);
    func_ov027_022221b4(arg0);
    return arg0;
}
