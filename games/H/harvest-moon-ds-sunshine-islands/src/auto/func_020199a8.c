#include "m2c.h"

M2C_UNK func_020174b0();             /* extern */
extern void *data_020d1f20;

s32 func_020199a8(void) {
    func_020174b0(data_020d1f20 + 4, 4);
    return M2C_FIELD(data_020d1f20, s32 *, 4);
}
