/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054564();
extern M2C_UNK data_ov166_02235968;
s32 func_ov166_02234cc0(int arg0) {
    s32 *temp_r1;
    s32 var_r3;
    int var_r0;
    s8 *new_var;
    func_02054564(arg0, 0x43);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_ov166_02235968;
    *((s8 *) (((s8 *) arg0) + 0xA0))    = 0x4F;
    var_r0                              = 0;
    *((s8 *) (((s8 *) arg0) + 0xA1))    = 0;
    new_var                             = (s8 *) arg0;
    *((s8 *) (new_var + 0xA8))          = 0;
    *((s16 *) (new_var + 0xEC))         = 0;
    *((s16 *) (new_var + 0xEE))         = 0;
    *((s16 *) (new_var + 0xF0))         = 1;
    *((s16 *) (new_var + 0xF2))         = 0;
    *((s32 *) (new_var + 0xFC))         = 0xFF;
    *((s32 *) (new_var + 0x100))        = 0;
    *((s8 *) (new_var + 0x104))         = 0;
    *((s8 *) (new_var + 0x105))         = 0;
    var_r3                              = arg0;
    do {
        temp_r1 = var_r3 + 0xE0;
        var_r0 += 1;
        *temp_r1 = 0;
        var_r3 += 4;
    } while (var_r0 < 3U);
    return arg0;
}
