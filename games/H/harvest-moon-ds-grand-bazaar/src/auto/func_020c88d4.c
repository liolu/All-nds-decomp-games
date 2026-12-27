#include "m2c.h"

M2C_UNK func_020c5dd4();             /* extern */
extern void *data_0227bca0;

s32 func_020c88d4(void) {
    func_020c5dd4(data_0227bca0 + 4, 4);
    return M2C_FIELD(data_0227bca0, s32 *, 4);
}
