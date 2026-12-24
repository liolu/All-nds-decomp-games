/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_0217216c;
extern M2C_UNK data_021e1a3c;
extern s32 data_027e02cc;
s32 func_ov172_02235d54(void) {
    s32 *var_r0;
    int new_var;
    var_r0 = *((s32 **) (((s8 *) (&data_021e1a3c)) + 4));
    if ((*((u8 *) (((s8 *) var_r0) + 0xBC))) == 0) {
        new_var                             = (s32) ((*((u16 *) (((s8 *) (&data_0217216c)) + 0xA))) << 0xC);
        *((s32 *) (((s8 *) var_r0) + 0xC0)) = (s32) ((*((u16 *) (((s8 *) (&data_0217216c)) + 8))) << 0xC);
        *((s32 *) (((s8 *) var_r0) + 0xC4)) = new_var;
        *((u8 *) (((s8 *) var_r0) + 0xBC))  = 1U;
        var_r0                              = (s32 *) (((s8 *) var_r0) + 0xC8);
        *var_r0                             = data_027e02cc;
    }
    return (s32) var_r0;
}
