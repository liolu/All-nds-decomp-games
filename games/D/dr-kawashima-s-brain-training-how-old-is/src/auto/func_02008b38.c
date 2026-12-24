/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02006184();             /* extern */
extern void *data_020d80c0;

s32 func_02008b38(void) {
    func_02006184(data_020d80c0, 0x280);
    return M2C_FIELD(data_020d80c0, s32 *, 4);
}
