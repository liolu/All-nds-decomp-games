/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02062300();                              /* extern */

s32 func_02062314(void) {
    return M2C_FIELD(func_02062300(), s32 *, 4);
}
