/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213d660();
extern void *data_021f2ab0;

s32 func_0210ed94(s32 arg0) {
    s32 var_r0;
    void *temp_r3;

    if (arg0 == 0) {
        return -1;
    }
    temp_r3                           = data_021f2ab0;
    M2C_FIELD(temp_r3, s32 *, 0x1A90) = 3;
    data_021f2ab0                     = NULL;
    var_r0                            = func_0213d660(arg0, 0, (s32) &data_021f2ab0, (s32) temp_r3);
    if (var_r0 == 2) {
        var_r0 = 0;
    }
    return var_r0;
}
