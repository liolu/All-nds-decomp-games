/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02017198();        /* extern */
extern M2C_UNK data_02138918;
extern M2C_UNK data_0213894c;
extern M2C_UNK data_021389cc;

M2C_UNK *func_0201e6fc(void) {
    if (!(M2C_FIELD(&data_0213894c, s32 *, 0x7C) & 8)) {
        func_02017198(&data_02138918, &data_021389cc);
        M2C_FIELD(&data_0213894c, s32 *, 0x7C) = (s32) (M2C_FIELD(&data_0213894c, s32 *, 0x7C) | 8);
    }
    return &data_021389cc;
}
