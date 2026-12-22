/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0203e934();                            /* extern */

void **func_0203e9a8(void **arg0, void *arg1) {
    func_0203e934();
    *arg0                     = arg1;
    M2C_FIELD(arg1, s32 *, 4) = (s32) (M2C_FIELD(arg1, s32 *, 4) + 1);
    return arg0;
}
