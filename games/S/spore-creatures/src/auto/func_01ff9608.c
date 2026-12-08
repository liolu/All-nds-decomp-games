/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_020affa8(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK data_027e033c;
extern M2C_UNK data_027e0388;
extern M2C_UNK data_027e043c;

M2C_UNK *func_01ff9608(void) {
    if (!(M2C_FIELD(&data_027e033c, s32 *, 0xFC) & 0x8)) {
        func_020affa8(&data_027e0388, &data_027e043c);
        M2C_FIELD(&data_027e033c, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_027e033c, s32 *, 0xFC) | 0x8);
    }
    return &data_027e043c;
}
