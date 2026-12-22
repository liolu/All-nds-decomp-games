#include "m2c.h"

M2C_UNK func_02072a08();                            /* extern */
extern M2C_UNK *data_0208181c;
extern M2C_UNK *data_02081820;
extern M2C_UNK data_0208f1f0;
extern M2C_UNK func_0207288c;
extern M2C_UNK func_020729c8;

void func_02072840(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_0208f1f0, s32 *, 8) = arg0;
    func_02072a08();
    if (arg1 == 0) {
        return;
    }
    data_0208181c = &func_0207288c;
    data_02081820 = &func_020729c8;
}
