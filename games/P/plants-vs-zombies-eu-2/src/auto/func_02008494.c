/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02005408();             /* extern */
extern void *data_021003c0;

s32 func_02008494(void) {
    func_02005408(data_021003c0 + 4, 4);
    return M2C_FIELD(data_021003c0, s32 *, 4);
}
