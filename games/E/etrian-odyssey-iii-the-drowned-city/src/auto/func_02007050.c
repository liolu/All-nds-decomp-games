/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02003e6c();             /* extern */
extern void *data_020ef5a0;

s32 func_02007050(void) {
    func_02003e6c(data_020ef5a0 + 4, 4);
    return M2C_FIELD(data_020ef5a0, s32 *, 4);
}
