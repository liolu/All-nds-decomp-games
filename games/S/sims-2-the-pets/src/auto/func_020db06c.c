/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020db138();                       /* extern */

s32 func_020db06c(M2C_UNK arg0) {
    if (func_020db138() == NULL) {
        return 0;
    }
    return M2C_FIELD(func_020db138(arg0), s32 *, 4);
}
