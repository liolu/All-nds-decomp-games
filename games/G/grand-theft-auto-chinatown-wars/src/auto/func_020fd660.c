/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200843c();                             /* extern */
s32 func_02052f40();                       /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e263c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

s32 func_020fd660(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1F) != 0) {
        return 0;
    }
    if ((func_02052f40(&data_021e1a3c) == 0x31) || (M2C_FIELD(&data_021e263c, s32 *, 0x70) != 0x31)) {
        if ((func_0200843c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xE94) != 0) ||
            (func_0200843c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))) + 0xEAC) != 0)) {
            return 0;
        }
        return 1;
    }
    return 0;
}
