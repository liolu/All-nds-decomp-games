/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0202e144();   /* extern */
extern M2C_UNK data_020ec980;
extern M2C_UNK data_02136664;
extern M2C_UNK data_0213667c;

s32 func_020c7484(void) {
    if (M2C_FIELD(&data_02136664, s32 *, 0x1C) != 0) {
        return 0;
    }
    M2C_FIELD(&data_02136664, s32 *, 0x1C) = func_0202e144(&data_020ec980, &data_0213667c, 1);
    M2C_FIELD(&data_02136664, u32 *, 0x18) = (u32) ((u32) M2C_FIELD(&data_02136664, u32 *, 0x18) >> 3);
    return 1;
}
