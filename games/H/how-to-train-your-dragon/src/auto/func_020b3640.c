/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_02109838;
extern s32 data_02109840;

s32 func_020b3640(void) {
    s32 var_r0;

    if (data_02109840 != 0) {
        var_r0 = data_02109838;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        return 1;
    }
    return 0;
}
