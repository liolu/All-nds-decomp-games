/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02047e20();             /* extern */

void *func_02048b0c(void *arg0, void *arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, void **, 0) = arg1;
    M2C_FIELD(arg0, s32 *, 4)   = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(arg0, s32 *, 8)   = (s32) M2C_FIELD(arg1, s32 *, 4);
    func_02047e20(arg1, arg2);
    func_02047e20(arg1 + 4, arg2);
    return arg0;
}
