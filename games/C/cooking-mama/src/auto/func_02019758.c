/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f6d0();
extern M2C_UNK data_020a1608;
extern M2C_UNK data_020a160c;
extern M2C_UNK data_020a1610;
extern M2C_UNK data_020a7358;
extern M2C_UNK data_020a735c;
extern M2C_UNK data_020a7360;
extern M2C_UNK data_020a7364;

s32 func_02019758(s32 arg0) {
    s32 temp_r5;
    s32 temp_r4;

    temp_r5                                    = arg0 * 0x3C;
    temp_r4                                    = arg0 * 0x68;
    *(s32 *) ((s8 *) &data_020a735c + temp_r4) = *(s32 *) ((func_0202f6d0() * 0xC) + ((s8 *) &data_020a1608 + temp_r5));
    *(s32 *) ((s8 *) &data_020a7360 + temp_r4) = *(s32 *) ((func_0202f6d0() * 0xC) + ((s8 *) &data_020a160c + temp_r5));
    *(s32 *) ((s8 *) &data_020a7364 + temp_r4) = *(s32 *) ((func_0202f6d0() * 0xC) + ((s8 *) &data_020a1610 + temp_r5));
    return (s32) ((s8 *) &data_020a7358 + temp_r4);
}
