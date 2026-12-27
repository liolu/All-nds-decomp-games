/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020281a8();             /* extern */
extern void *data_02061ee0;

s32 func_0202b320(void) {
    func_020281a8(data_02061ee0 + 4, 4);
    return M2C_FIELD(data_02061ee0, s32 *, 4);
}
