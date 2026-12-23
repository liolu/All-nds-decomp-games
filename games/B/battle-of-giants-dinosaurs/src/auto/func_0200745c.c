/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0205a5ec();                                /* extern */
M2C_UNK func_0205ae40();                         /* extern */
extern s32 data_020c17b4;
extern s32 data_020d1030;

s32 func_0200745c(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    func_0205ae40(data_020d1030);
    if ((func_0205a5ec() != 0) && (data_020c17b4 == arg0)) {
        var_r4 = 1;
    }
    return var_r4;
}
