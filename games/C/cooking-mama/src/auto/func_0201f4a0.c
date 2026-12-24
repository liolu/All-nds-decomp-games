/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_0202f6d0();                                /* extern */
extern M2C_UNK data_020acf38;
extern M2C_UNK data_020ad4d8;
extern M2C_UNK data_020ad4f0;

s32 func_0201f4a0(s32 arg0) {
    s32 temp_r4;

    temp_r4                                    = arg0 * 0x1C;
    *(s32 *) ((s8 *) &data_020ad4f0 + temp_r4) = ((s32(*)[5]) & data_020acf38)[arg0][func_0202f6d0(28)];
    return (s32) ((s8 *) &data_020ad4d8 + temp_r4);
}
