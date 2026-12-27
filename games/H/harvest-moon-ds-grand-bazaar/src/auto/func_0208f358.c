#include "m2c.h"

M2C_UNK func_0200a82c();                            /* extern */
extern M2C_UNK data_02272070;

void func_0208f358(void) {
    if (M2C_FIELD(&data_02272070, s32 *, 4) == 0) {
        return;
    }
    func_0200a82c();
    M2C_FIELD(&data_02272070, s32 *, 4) = 0;
}
