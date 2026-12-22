#include "m2c.h"

M2C_UNK func_020011c0();        /* extern */
extern M2C_UNK data_02152830;
extern M2C_UNK data_0215287c;
extern M2C_UNK data_02152930;

M2C_UNK *func_02090884(void) {
    if (!(M2C_FIELD(&data_02152830, s32 *, 0xFC) & 8)) {
        func_020011c0(&data_0215287c, &data_02152930);
        M2C_FIELD(&data_02152830, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_02152830, s32 *, 0xFC) | 8);
    }
    return &data_02152930;
}
