/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02119580();                          /* extern */
extern M2C_UNK data_0205a6a0;

s32 func_ov001_02119590(void) {
    if ((M2C_FIELD(&data_0205a6a0, s32 *, 4) == 0x1F) && (func_ov001_02119580() == 0)) {
        return 1;
    }
    return 0;
}
