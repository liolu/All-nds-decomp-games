#include "m2c.h"

M2C_UNK func_021436a0(void *, M2C_UNK);             /* extern */
extern void *data_022cbb60;

s32 func_02145540(void) {
    func_021436a0(data_022cbb60 + 4, 4);
    return M2C_FIELD(data_022cbb60, s32 *, 4);
}
