/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0200130c();        /* extern */
extern M2C_UNK data_020f9670;
extern M2C_UNK data_020f96bc;
extern M2C_UNK data_020f9770;

M2C_UNK *func_0201f028(void) {
    if (!(M2C_FIELD(&data_020f9670, s32 *, 0xFC) & 8)) {
        func_0200130c(&data_020f96bc, &data_020f9770);
        M2C_FIELD(&data_020f9670, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020f9670, s32 *, 0xFC) | 8);
    }
    return &data_020f9770;
}
