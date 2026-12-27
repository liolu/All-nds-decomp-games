#include "m2c.h"

M2C_UNK func_02139058(void *, M2C_UNK);             /* extern */
extern void *data_022c0f60;

s32 func_0213af70(void) {
    func_02139058(data_022c0f60 + 4, 4);
    return M2C_FIELD(data_022c0f60, s32 *, 4);
}
