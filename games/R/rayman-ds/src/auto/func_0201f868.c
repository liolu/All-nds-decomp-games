/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02051de0();                    /* extern */
M2C_UNK func_0207ba6c();         /* extern */

void func_0201f868(void *arg0, s32 *arg1) {
    *arg1 = func_02051de0(M2C_FIELD(arg0, u16 *, 2), 0);
    if (*arg1 != 0) {
        return;
    }
    func_0207ba6c(arg1, 5, M2C_FIELD(arg0, u16 *, 2));
}
