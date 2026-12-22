#include "m2c.h"

M2C_UNK func_02007a2c();             /* extern */
extern void *data_02103880;

s32 func_0200ab24(void) {
    func_02007a2c(data_02103880 + 4, 4);
    return M2C_FIELD(data_02103880, s32 *, 4);
}
