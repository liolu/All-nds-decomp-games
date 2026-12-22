/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020c4e78();                            /* extern */
s32 func_020d7830();                                /* extern */

s32 func_020d75d4(void) {
    if (func_020d7830() != 0) {
        return 1;
    }
    func_020c4e78();
    return 0;
}
