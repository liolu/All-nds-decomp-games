/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0206ffd4(s32, s32, M2C_UNK);           /* extern */
M2C_UNK func_02070f5c();                            /* extern */
M2C_UNK func_02074598(s32, s32);                    /* extern */
extern M2C_UNK data_0213b6b0;
extern M2C_UNK data_0213b6b4;
extern M2C_UNK data_0213b6cc;
extern M2C_UNK data_0213b6d0;

s32 func_0206fee8(s32 arg0) {
    s32 temp_r2;
    s32 temp_r3;
    s32 var_r4;

    temp_r2 = arg0 << 6;
    var_r4  = 0;
    if ((s32) * ((M2C_UNK *) ((s8 *) &data_0213b6d0 + (arg0 << 6))) > 0) {
        *((M2C_UNK *) ((s8 *) &data_0213b6b0 + temp_r2)) = *((M2C_UNK *) ((s8 *) &data_0213b6b0 + temp_r2)) + 0x19;
        *((M2C_UNK *) ((s8 *) &data_0213b6d0 + temp_r2)) = *((M2C_UNK *) ((s8 *) &data_0213b6d0 + temp_r2)) - 0x19;
        temp_r3                                          = *((M2C_UNK *) ((s8 *) &data_0213b6b4 + temp_r2));
        if ((s32) * ((M2C_UNK *) ((s8 *) &data_0213b6b0 + temp_r2)) > temp_r3) {
            *((M2C_UNK *) ((s8 *) &data_0213b6b0 + temp_r2)) = temp_r3;
            *((M2C_UNK *) ((s8 *) &data_0213b6d0 + temp_r2)) = 0;
        }
        func_02070f5c();
    } else {
        func_02074598(arg0, *((M2C_UNK *) ((s8 *) &data_0213b6b0 + temp_r2)));
        func_0206ffd4(arg0, *((M2C_UNK *) ((s8 *) &data_0213b6cc + (arg0 << 6))), 0);
        *((M2C_UNK *) ((s8 *) &data_0213b6d0 + (arg0 << 6))) = 0;
        *((M2C_UNK *) ((s8 *) &data_0213b6cc + (arg0 << 6))) = 0;
        var_r4                                               = 1;
    }
    return var_r4;
}
