/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02154ffe;
extern M2C_UNK data_021ede18;

s16 func_02011ac8(s32 arg0, s32 arg1) {
    return *(s16 *) ((s8 *) &data_02154ffe +
                     (M2C_FIELD((M2C_FIELD(&data_021ede18, s32 *, 0x18) + (0x138 * arg1)), u8 *, 0x8C) * 0x30));
}
