/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02011084();                       /* extern */
M2C_UNK func_020c5284();                            /* extern */
extern M2C_UNK func_020c5cc8;

s32 func_020c5ca0(void) {
    if (func_02011084(&func_020c5cc8) == 2) {
        return 1;
    }
    func_020c5284();
    return 0;
}
