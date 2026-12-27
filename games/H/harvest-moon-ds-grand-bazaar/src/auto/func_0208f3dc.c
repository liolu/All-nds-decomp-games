#include "m2c.h"

M2C_UNK func_0205accc();                      /* extern */
extern M2C_UNK data_02272070;

void func_0208f3dc(void) {
    if ((M2C_FIELD(&data_02272070, s32 *, 4) != 0) && (M2C_FIELD(M2C_FIELD(&data_02272070, void **, 0), s32 *, 4) != 0)) {
        func_0205accc(M2C_FIELD(&data_02272070, void **, 0) + 0x14);
    }
}
