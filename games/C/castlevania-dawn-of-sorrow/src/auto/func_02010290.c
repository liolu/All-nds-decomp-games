/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020110fc();                         /* extern */
M2C_UNK func_020111f0();            /* extern */
s32 func_0201193c();                                /* extern */

s32 func_02010290(void) {
    if (func_020110fc(3) == 0) {
        return 0;
    }
    func_020111f0(1, 0);
    return func_0201193c();
}
