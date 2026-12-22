/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02011084();                       /* extern */
M2C_UNK func_020c5270();                            /* extern */
extern M2C_UNK func_020c5cb4;

s32 func_020c5c8c(void) {
    if (func_02011084(&func_020c5cb4) == 2) {
        return 1;
    }
    func_020c5270();
    return 0;
}
