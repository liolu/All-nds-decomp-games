/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0211540c();                     /* extern */
M2C_UNK func_0211559c();                 /* extern */
M2C_UNK func_02115ad8();                            /* extern */
s32 func_02115b74();                             /* extern */

s32 func_02115a90(void *arg0) {
    func_0211559c(arg0, func_0211540c(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_02115b74(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_02115ad8();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
