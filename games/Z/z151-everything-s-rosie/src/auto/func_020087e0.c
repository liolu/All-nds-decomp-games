/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020059c8();             /* extern */
extern void *data_02078780;

u16 func_020087e0(void) {
    func_020059c8(data_02078780 + 8, 2);
    return M2C_FIELD(data_02078780, u16 *, 8);
}
