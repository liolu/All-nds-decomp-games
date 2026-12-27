/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02030684();                          /* extern */
s32 func_020337ac();                        /* extern */
M2C_UNK func_020337fc();                /* extern */

s32 func_0203051c(void *arg0) {
    if (func_020337ac(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, u16 *, 0xC)) == 0) {
        return -1;
    }
    if (func_02030684(arg0) != 0) {
        return M2C_FIELD(arg0, u16 *, 0xC) - 1;
    }
    func_020337fc(M2C_FIELD(arg0, s32 *, 0), 0);
    return -1;
}
