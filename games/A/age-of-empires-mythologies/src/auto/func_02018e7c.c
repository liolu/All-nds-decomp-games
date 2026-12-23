/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018ec0();                             /* extern */
M2C_UNK func_02018ecc();                         /* extern */
s32 func_02018ef0();                             /* extern */
M2C_UNK func_02019030();                         /* extern */
s32 func_02019070();                             /* extern */

s32 func_02018e7c(s32 arg0) {
    if (func_02018ec0() != 0) {
        func_02019030(arg0);
    }
    func_02018ecc(arg0);
    if (func_02018ef0(arg0) == 0) {
        return 1;
    }
    if ((func_02018ec0(arg0) != 0) && (func_02019070(arg0) == 0)) {
        return 2;
    }
    return 0;
}
