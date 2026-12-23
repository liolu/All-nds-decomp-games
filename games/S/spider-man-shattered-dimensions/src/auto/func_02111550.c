/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02111258();                            /* extern */
s32 func_02111518();       /* extern */
extern M2C_UNK func_021112ac;

s32 func_02111550(M2C_UNK arg0) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_02111518(arg0, &func_021112ac, &sp0);
    if (var_r0 == 0) {
        func_02111258();
        var_r0 = sp0;
    }
    return var_r0;
}
