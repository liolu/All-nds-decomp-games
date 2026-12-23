/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02075f1c();                         /* extern */

void func_ov004_0213f568(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x50) = arg1;
    func_02075f1c(M2C_FIELD(arg0, s32 *, 0x5C));
}
