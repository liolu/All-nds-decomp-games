/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02056074();                           /* extern */

s16 func_0205689c(s32 arg0) {
    if (func_02056074() != NULL) {
        return M2C_FIELD(func_02056074(arg0), s16 *, 0x20);
    }
    return 0x100;
}
