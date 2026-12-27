#include "m2c.h"

M2C_UNK func_02020480();                     /* extern */
M2C_UNK func_0208f358();                            /* extern */
extern M2C_UNK data_02272070;

s32 func_0208f73c(void) {
    s32 temp_r4;

    if (M2C_FIELD(&data_02272070, s32 *, 4) == 0) {
        return -1;
    }
    if (M2C_FIELD(M2C_FIELD(&data_02272070, void **, 0), s32 *, 4) == 0) {
        return -1;
    }
    if (M2C_FIELD(M2C_FIELD(&data_02272070, void **, 0), s32 *, 0x3C) == -1) {
        return -1;
    }
    func_02020480(0x65);
    temp_r4 = M2C_FIELD(M2C_FIELD(&data_02272070, void **, 0), s32 *, 0x3C);
    func_0208f358();
    return temp_r4;
}
