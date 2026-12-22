#include "m2c.h"

M2C_UNK func_0200e288();             /* extern */
extern void *data_0205aa80;

s32 func_02009a88(void) {
    func_0200e288(data_0205aa80 + 4, 4);
    return M2C_FIELD(data_0205aa80, s32 *, 4);
}
