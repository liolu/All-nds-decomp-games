#include "m2c.h"

M2C_UNK func_0206aecc();        /* extern */
extern M2C_UNK data_0208c278;
extern M2C_UNK data_0208c280;
extern M2C_UNK data_0208c438;

M2C_UNK *func_0206b0d4(void) {
    if (!(M2C_FIELD(&data_0208c278, s32 *, 0xFC) & 0x10)) {
        func_0206aecc(&data_0208c280, &data_0208c438);
        M2C_FIELD(&data_0208c278, s32 *, 0xFC) = (s32) (M2C_FIELD(&data_0208c278, s32 *, 0xFC) | 0x10);
    }
    return &data_0208c438;
}
