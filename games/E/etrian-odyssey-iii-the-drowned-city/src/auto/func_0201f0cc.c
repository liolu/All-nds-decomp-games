/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201f068();                            /* extern */
extern M2C_UNK data_020f9670;
extern M2C_UNK data_020f97a0;

M2C_UNK *func_0201f0cc(void) {
    if (!(M2C_FIELD(&data_020f9670, s32 *, 0xFC) & 0x80)) {
        func_0201f068();
        M2C_FIELD(&data_020f9670, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_020f9670, s32 *, 0xFC) | 0x80);
    }
    return &data_020f97a0;
}
