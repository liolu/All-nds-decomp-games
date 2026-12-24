/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02139074();
s32 func_02139080();
u32 func_0213f554(void *arg0) {
    s32 new_var;
    s32 sp0[24];
    M2C_UNK *var_r4;
    u32 var_r7;
    s8 *new_var2;
    var_r4 = (void *) 0;
    var_r7 = 0;
    if (arg0 != ((void *) 0)) {
        s32 temp_r6;
        temp_r6 = (*((s32 *) (0x2C + ((s8 *) arg0)))) - (*((s32 *) (((s8 *) arg0) + 0x24)));
        if (((u32) func_02139074((s32) arg0, (s32) sp0, 0x60)) >= 0x60U) {
            var_r4 = sp0;
        }
        func_02139080((s32) arg0, temp_r6, 0);
    } else {
        var_r4 = (M2C_UNK *) 0x027FFE00;
    }
    if (var_r4 != ((void *) 0)) {
        new_var2 = (s8 *) var_r4;
        var_r7   = ((*((s32 *) (new_var2 + 0x2C))) + 0x268) + (*((s32 *) (0x3C + new_var2)));
        if (var_r7 < 0x10000U) {
            var_r7 = 0x10000;
        }
    }
    return var_r7;
}
