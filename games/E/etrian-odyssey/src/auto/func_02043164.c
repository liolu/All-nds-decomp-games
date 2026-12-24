#include "m2c.h"

M2C_UNK func_0201dc20();                            /* extern */
extern M2C_UNK data_020f0788;

void func_02043164(void) {
    if (M2C_FIELD(&data_020f0788, s32 *, 4) == 0) {
        return;
    }
    func_0201dc20();
    M2C_FIELD(&data_020f0788, s32 *, 4) = 0;
    M2C_FIELD(&data_020f0788, s32 *, 0) = 0;
}
