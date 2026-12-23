/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02033194();                            /* extern */
extern M2C_UNK data_021ab5b8;
extern M2C_UNK data_021ab698;

M2C_UNK *func_020331f8(void) {
    if (!(0x80 & M2C_FIELD(&data_021ab5b8, s32 *, 0x7C))) {
        func_02033194();
        M2C_FIELD(&data_021ab5b8, s32 *, 0x7C) = (s32) (0x80 | M2C_FIELD(&data_021ab5b8, s32 *, 0x7C));
    }
    return &data_021ab698;
}
