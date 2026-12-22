#include "m2c.h"

void *func_02097994();                              /* extern */

u16 func_0209f600(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3D) != 0) {
        return 0U;
    }
    return M2C_FIELD(func_02097994(), u16 *, 0xC4);
}
