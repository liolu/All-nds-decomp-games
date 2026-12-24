/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f1140;
extern M2C_UNK data_021f1e94;
s32 func_0206b670(s32 arg0, s32 arg1) {
    s32 var_r0;
    s8 *new_var;
    var_r0 = *((s32 *) (((s8 *) (&data_021f1e94)) + 0x28));
    if (var_r0 == 0) {
        new_var                      = (s8 *) (&data_021f1140);
        *((s32 *) (new_var + 0x10C)) = arg1;
        var_r0                       = 1;
        *((s8 *) (new_var + 0xF5))   = 1;
    }
    return var_r0;
}
