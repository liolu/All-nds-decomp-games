#include "m2c.h"

s32 func_02043c48();                                /* extern */
void *func_0204473c();                              /* extern */
extern M2C_UNK data_022a6130;

s32 func_02043bf0(void) {
    if (func_02043c48() == 8) {
        return 0;
    }
    return M2C_FIELD(func_0204473c(), s32 *, 4) - M2C_FIELD(&data_022a6130, s32 *, 0xC);
}
