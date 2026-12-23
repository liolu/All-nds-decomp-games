/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0201e728();                            /* extern */
extern M2C_UNK data_0213894c;
extern M2C_UNK data_021389fc;

M2C_UNK *func_0201e76c(void) {
    if (!(M2C_FIELD(&data_0213894c, s32 *, 0x7C) & 0x80)) {
        func_0201e728();
        M2C_FIELD(&data_0213894c, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_0213894c, s32 *, 0x7C) | 0x80);
    }
    return &data_021389fc;
}
