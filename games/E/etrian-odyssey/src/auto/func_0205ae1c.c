#include "m2c.h"

s32 func_02036c64(s32, M2C_UNK);                    /* extern */
M2C_UNK func_02036cec(s32, M2C_UNK);                /* extern */
void *func_0205ca34();                              /* extern */

void func_0205ae1c(s32 arg0, M2C_UNK arg1) {
    func_02036cec(func_02036c64(M2C_FIELD(func_0205ca34(), s32 *, 0xC), 0), arg1);
}
