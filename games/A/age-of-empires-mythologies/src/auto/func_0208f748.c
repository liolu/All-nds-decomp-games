/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020167e4();                             /* extern */
M2C_UNK func_0208f7cc();                         /* extern */
extern M2C_UNK data_02158190;

s32 func_0208f748(s32 arg0) {
    s32 var_r0;

    if (func_020167e4(0) & M2C_FIELD(&data_02158190, u16 *, 6)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_0208f7cc(arg0);
        return 1;
    }
    return 0;
}
