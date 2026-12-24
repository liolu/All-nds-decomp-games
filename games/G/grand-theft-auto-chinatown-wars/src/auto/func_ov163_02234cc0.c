/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02054564();
extern M2C_UNK data_ov163_02235e68;
s32 func_ov163_02234cc0(s32 arg0) {
    s8 *new_var2;
    s32 *temp_r1;
    s32 var_r0;
    int new_var;
    s32 var_r3;
    func_02054564(arg0, 0x40);
    *((M2C_UNK **) (((s8 *) arg0) + 0)) = &data_ov163_02235e68;
    *((s8 *) (((s8 *) arg0) + 0xA0))    = 0x4F;
    var_r0                              = 0;
    *((s32 *) (((s8 *) arg0) + 0xA4))   = 0;
    *((s32 *) (((s8 *) arg0) + 0xA8))   = 0;
    *((s32 *) (((s8 *) arg0) + 0xAC))   = 0;
    *((s32 *) (((s8 *) arg0) + 0xB0))   = 0;
    *((s32 *) (((s8 *) arg0) + 0xB4))   = 0;
    *((s32 *) (((s8 *) arg0) + 0xB8))   = 0;
    *((s32 *) (((s8 *) arg0) + 0xBC))   = 0;
    *((s32 *) (((s8 *) arg0) + 0xC0))   = 0;
    new_var2                            = (s8 *) arg0;
    *((s32 *) (new_var2 + 0xC4))        = 0;
    *((s32 *) (new_var2 + 0xC8))        = 0;
    *((s32 *) (new_var2 + 0xCC))        = 0;
    *((s32 *) (new_var2 + 0xD0))        = 0;
    *((s8 *) (new_var2 + 0xE8))         = 0;
    *((s8 *) (new_var2 + 0xE9))         = 0;
    new_var                             = 0xF0;
    *((s8 *) (new_var2 + 0xEA))         = 0;
    *((s8 *) (new_var2 + 0xEB))         = 0;
    *((s8 *) (new_var2 + 0xEC))         = 0;
    *((s8 *) (new_var2 + 0xED))         = 0;
    *((s32 *) (new_var2 + new_var))     = 0xFF;
    var_r3                              = arg0;
    do {
        temp_r1 = var_r3 + 0xD4;
        var_r0 += 1;
        *temp_r1 = 0;
        var_r3 += 4;
    } while (var_r0 < 5);
    return arg0;
}
