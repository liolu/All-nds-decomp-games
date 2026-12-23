/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_0205a024();                              /* extern */
s32 func_020790fc();                                /* extern */
M2C_UNK func_02079144();                    /* extern */

void func_0207a390(void *arg0, s32 arg1) {
    s32 var_r4;
    u8 temp_r1;
    void **temp_r0;

    temp_r0 = M2C_FIELD(func_0205a024(), void ***, 0x344);
    var_r4  = M2C_FIELD(*temp_r0, s32(**)(void **, s32), 8)(temp_r0, 0x4C);
    if (var_r4 != 0) {
        var_r4 = func_020790fc();
    }
    func_02079144(var_r4, arg1);
    temp_r1                                     = M2C_FIELD(arg0, u8 *, 0x18);
    M2C_FIELD(arg0, u8 *, 0x18)                 = (u8) (temp_r1 + 1);
    M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 8) = var_r4;
}
