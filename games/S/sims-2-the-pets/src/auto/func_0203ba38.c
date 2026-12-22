/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02031b1c();                /* extern */
s32 func_02077be0();                             /* extern */

void func_0203ba38(void *arg0) {
    if (func_02077be0(M2C_FIELD(arg0, s32 *, 8)) == 0) {
        return;
    }
    func_02031b1c(M2C_FIELD(arg0, s32 *, 4), 2);
}
