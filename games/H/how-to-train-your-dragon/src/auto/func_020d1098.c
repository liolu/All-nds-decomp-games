/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020d1060();       /* extern */
extern M2C_UNK (*data_020fc510)();
extern M2C_UNK func_020d0e14;

s32 func_020d1098(M2C_UNK arg0) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_020d1060(arg0, &func_020d0e14, &sp0);
    if (var_r0 == 0) {
        data_020fc510();
        var_r0 = sp0;
    }
    return var_r0;
}
