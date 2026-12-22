/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_01ff80fc();                                /* extern */
M2C_UNK func_020036a8();                     /* extern */

void func_02002db0(M2C_UNK arg0) {
    if (func_01ff80fc() == 0) {
        return;
    }
    func_020036a8(arg0);
}
