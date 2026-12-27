#include "m2c.h"

M2C_UNK func_02020480();                     /* extern */
extern M2C_UNK data_02272070;

s32 func_0208f79c(void) {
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
    return M2C_FIELD(M2C_FIELD(&data_02272070, void **, 0), s32 *, 0x3C);
}
