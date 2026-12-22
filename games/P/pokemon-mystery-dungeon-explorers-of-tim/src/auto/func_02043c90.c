#include "m2c.h"

M2C_UNK func_02043c48();                            /* extern */
void *func_0204473c();                              /* extern */

s32 func_02043c90(void) {
    func_02043c48();
    return M2C_FIELD(func_0204473c(), s32 *, 8);
}
