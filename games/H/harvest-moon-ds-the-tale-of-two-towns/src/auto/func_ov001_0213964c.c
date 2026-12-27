/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_0212360c();                   /* extern */
s32 func_ov001_021236b4();                       /* extern */

s32 func_ov001_0213964c(void *arg0, s32 arg1, s32 arg2) {
    func_ov001_0212360c(arg1);
    if (func_ov001_021236b4(arg1) == 0) {
        M2C_FIELD(arg0, s32 *, 0) = arg1;
        M2C_FIELD(arg0, s32 *, 4) = arg2;
        return 1;
    }
    return 0;
}
