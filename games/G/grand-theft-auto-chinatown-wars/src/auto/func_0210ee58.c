/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213d914();                                /* extern */
extern void *data_021f2ab0;

s32 func_0210ee58(s32 arg0) {
    s32 var_r0;

    if (arg0 == 0) {
        return -1;
    }
    M2C_FIELD(data_021f2ab0, s32 *, 0x1A90) = 2;
    var_r0                                  = func_0213d914(arg0);
    if (var_r0 == 2) {
        var_r0 = 0;
    }
    return var_r0;
}
