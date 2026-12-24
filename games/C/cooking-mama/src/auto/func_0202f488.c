/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f35c();
M2C_UNK func_02006440();                            /* extern */
extern s32 **data_020afd50;
extern M2C_UNK data_02101098;

s32 func_0202f488(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    var_r4 = func_0202f35c();
    if (((s32) data_020afd50) == (s32) &data_02101098) {
        func_02006440();
    }
    **data_020afd50                        = arg0;
    M2C_FIELD(*data_020afd50, u16 *, 0x18) = (s16) arg1;
    M2C_FIELD(*data_020afd50, s32 *, 0xC)  = arg2;
    for (;;) {
        if (!((u32) M2C_FIELD(var_r4, u16 *, 0x18) <= (u32) arg1)) {
            M2C_FIELD(*data_020afd50, s32 *, 8)                = var_r4;
            M2C_FIELD(*data_020afd50, s32 **, 4)               = (s32 *) M2C_FIELD(var_r4, s32 **, 4);
            M2C_FIELD(M2C_FIELD(var_r4, s32 **, 4), s32 **, 8) = (s32 *) *data_020afd50;
            M2C_FIELD(var_r4, s32 **, 4)                       = (s32 *) *data_020afd50;
            break;
        }
        var_r4 = M2C_FIELD(var_r4, s32 *, 8);
    }
    *data_020afd50 = NULL;
    data_020afd50 += 1;
    return (s32) M2C_FIELD(var_r4, s32 **, 4);
}
