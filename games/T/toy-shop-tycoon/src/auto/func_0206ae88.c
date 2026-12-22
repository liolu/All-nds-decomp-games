#include "m2c.h"

M2C_UNK func_02000e98();        /* extern */
extern M2C_UNK data_0208c278;
extern M2C_UNK data_0208c2c4;
extern M2C_UNK data_0208c378;

M2C_UNK *func_0206ae88(void) {
    if (!(M2C_FIELD(&data_0208c278, s32 *, 0xFC) & 8)) {
        func_02000e98(&data_0208c2c4, &data_0208c378);
        M2C_FIELD(&data_0208c278, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_0208c278, s32 *, 0xFC) | 8);
    }
    return &data_0208c378;
}
