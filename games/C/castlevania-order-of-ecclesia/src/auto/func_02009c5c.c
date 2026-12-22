#include "m2c.h"

M2C_UNK func_02006f54();             /* extern */
extern void *data_020f8b20;

s32 func_02009c5c(void) {
    func_02006f54(data_020f8b20 + 4, 4);
    return M2C_FIELD(data_020f8b20, s32 *, 4);
}
