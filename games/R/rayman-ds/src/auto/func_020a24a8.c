/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0206b428();                            /* extern */
extern s32 data_020cf080;
extern s32 data_020e1934;
extern s32 data_020e1938;
extern M2C_UNK data_020e193c;
extern M2C_UNK data_020e1940;

s32 func_020a24a8(s32 arg0) {
    s32 temp_r2;
    s32 temp_r2_2;

    if (data_020e1938 == 0x14) {
        func_0206b428();
    }
    *((M2C_UNK *) ((s8 *) &data_020e1940 + (data_020e1938 * 4))) = arg0;
    temp_r2                                                      = data_020e1938 + 1;
    data_020e1938                                                = temp_r2;
    temp_r2_2                                                    = *((M2C_UNK *) ((s8 *) &data_020e193c + (temp_r2 * 4)));
    data_020e1934                                                = temp_r2_2;
    data_020cf080                                                = temp_r2_2;
    return 1;
}
