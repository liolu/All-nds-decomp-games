#include "m2c.h"

s32 func_0204fc1c(); /* extern */
extern M2C_UNK data_021cd8b0;
extern M2C_UNK func_02073624;
extern M2C_UNK func_02073634;
extern M2C_UNK func_02073648;

s32 func_02073658(void) {
    if (M2C_FIELD(&data_021cd8b0, s32 *, 4) == 0) {
        M2C_FIELD(&data_021cd8b0, s32 *, 4) = func_0204fc1c(8, 0x64, 2, &func_02073624, &func_02073634, &func_02073648);
    }
    return M2C_FIELD(&data_021cd8b0, s32 *, 4);
}
