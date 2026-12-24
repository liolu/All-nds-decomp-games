/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020187cc();
s32 func_020187f0();
s16 func_0213d394();
extern M2C_UNK data_021714a0;
extern M2C_UNK data_021715a0;
extern M2C_UNK data_021719e0;
s32 func_02019478(s32 arg0, s16 arg1, s16 arg2) {
    s16 var_r2;
    *((s32 *) (((s8 *) (&data_021715a0)) + 0xC))  = 0x240;
    *((s32 *) (((s8 *) (&data_021714a0)) + 0x70)) = 0x220;
    *((s32 *) (((s8 *) (&data_021714a0)) + 0x38)) = arg0;
    func_020187cc(3);
    *((s16 *) (((s8 *) (&data_021719e0)) + 0xC))  = arg1;
    *((s16 *) (((s8 *) (&data_021719e0)) + 0x32)) = arg2;
    var_r2                                        = 1;
    *((s16 *) (((s8 *) (&data_021719e0)) + 0x18)) = func_0213d394();
    *((s16 *) (((s8 *) (&data_021719e0)) + 0x34)) = 0x200;
    *((s16 *) (((s8 *) (&data_021719e0)) + 0x36)) = 0xFE;
    var_r2                                        = 1;
    *((s16 *) (((s8 *) (&data_021719e0)) + 0x10)) = var_r2;
    *((s16 *) (((s8 *) (&data_021719e0)) + 0x16)) = 0;
    *((s16 *) (((s8 *) (&data_021719e0)) + 0x12)) = 0;
    *((s16 *) (((s8 *) (&data_021719e0)) + 0xE))  = var_r2;
    if (arg0 != 2) {
        var_r2 = 0;
    }
    *((s16 *) (((s8 *) (&data_021719e0)) + 0x14)) = var_r2;
    if (((arg0 == 0) || (arg0 == 2)) || (arg0 == 4)) {
        return func_020187f0();
    }
    return 0;
}
