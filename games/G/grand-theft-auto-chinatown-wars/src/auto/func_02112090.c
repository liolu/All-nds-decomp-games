/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02111bd8();                              /* extern */

s32 func_02112090(void) {
    return M2C_FIELD(func_02111bd8(), s32 *, 0xC);
}
