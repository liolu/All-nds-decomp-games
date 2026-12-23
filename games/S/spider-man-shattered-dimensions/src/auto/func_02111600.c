/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02111258();                            /* extern */
s32 func_021115e4();                /* extern */
extern s32 data_0213c2ec;
extern M2C_UNK func_021112ac;

s32 func_02111600(void) {
    s32 sp0;
    s32 var_r0;

    var_r0 = func_021115e4(&func_021112ac, &sp0);
    if (var_r0 == 0) {
        data_0213c2ec = 0xC;
        func_02111258();
        data_0213c2ec = 2;
        var_r0        = sp0;
    }
    return var_r0;
}
