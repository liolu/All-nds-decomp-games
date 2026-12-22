#include "m2c.h"

M2C_UNK func_0204fc98();                         /* extern */
s32 func_0204fce4();                                /* extern */
extern M2C_UNK data_021cd8b0;

void func_020736bc(void) {
    if (M2C_FIELD(&data_021cd8b0, s32 *, 4) == 0) {
        return;
    }
    if (func_0204fce4() != 0) {
        return;
    }
    func_0204fc98(M2C_FIELD(&data_021cd8b0, s32 *, 4));
    M2C_FIELD(&data_021cd8b0, s32 *, 4) = 0;
}
