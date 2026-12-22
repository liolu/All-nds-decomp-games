#include "m2c.h"

M2C_UNK func_0206b118();                            /* extern */
extern M2C_UNK data_0208c278;
extern M2C_UNK data_0208c3d8;

M2C_UNK *func_0206b1a8(void) {
    if (!(M2C_FIELD(&data_0208c278, s32 *, 0xFC) & 0x80)) {
        func_0206b118();
        M2C_FIELD(&data_0208c278, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_0208c278, s32 *, 0xFC) | 0x80);
    }
    return &data_0208c3d8;
}
