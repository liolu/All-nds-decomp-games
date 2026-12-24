/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov027_02221ed4();                       /* extern */
s32 func_ov027_02221f08();                          /* extern */
s32 func_ov027_02221f3c();                       /* extern */

s32 func_ov027_02222098(s32 arg0) {
    if ((func_ov027_02221f08() != 0) && (func_ov027_02221f3c(arg0) != 0) && (func_ov027_02221ed4(arg0) != 0)) {
        return 1;
    }
    return 0;
}
