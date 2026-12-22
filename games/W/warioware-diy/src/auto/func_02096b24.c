#include "m2c.h"

M2C_UNK func_02093df0();             /* extern */
extern void *data_021d6560;

s32 func_02096b24(void) {
    func_02093df0(data_021d6560 + 4, 4);
    return M2C_FIELD(data_021d6560, s32 *, 4);
}
