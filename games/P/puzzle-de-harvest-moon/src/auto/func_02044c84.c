#include "m2c.h"

M2C_UNK func_02042c34();             /* extern */
extern void *data_02078860;

s32 func_02044c84(void) {
    func_02042c34(data_02078860 + 4, 4);
    return M2C_FIELD(data_02078860, s32 *, 4);
}
