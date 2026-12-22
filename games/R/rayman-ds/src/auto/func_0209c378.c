/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0209bac0();                         /* extern */
M2C_UNK func_020a152c();             /* extern */

void func_0209c378(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_0209bac0(M2C_FIELD(arg0, s32 *, 0));
    }
    func_020a152c(0, arg0);
}
