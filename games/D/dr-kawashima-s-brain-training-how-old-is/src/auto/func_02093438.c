/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02093438(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0[2];
    s32 var_r0;
    s32 var_r6;
    u16 temp_r2;
    var_r0              = 0;
    var_r6              = arg1;
    *((M2C_UNK *) arg0) = 0;
    do {
        temp_r2 = ((struct {
                      u8 p[0x1A];
                      u16 e[1];
                  } *) var_r6)
                      ->e[arg2];
        if (temp_r2 & 0x100) {
            (*((M2C_UNK(**)(s32 *, s32, u8))(((s8 *) var_r6) + 0xC)))(sp0, var_r6, (u8) temp_r2);
            *((M2C_UNK *) arg0) = (s32) ((*((M2C_UNK *) arg0)) | (*((s32 *) (((s8 *) sp0) + 0))));
            var_r0              = 1;
        }
        var_r6 = *((s32 *) (((s8 *) var_r6) + 0x10));
    } while (var_r6 != 0);
    return var_r0;
}
