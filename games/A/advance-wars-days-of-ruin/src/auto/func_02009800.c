#include "m2c.h"

M2C_UNK func_020067a8();             /* extern */
extern void *data_0212fb60;

s32 func_02009800(void) {
    func_020067a8(data_0212fb60 + 4, 4);
    return M2C_FIELD(data_0212fb60, s32 *, 4);
}
