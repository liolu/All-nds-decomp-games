/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_01ff80fc();                                /* extern */
M2C_UNK func_02003760();                     /* extern */

void func_02002dd8(M2C_UNK arg0) {
    if (func_01ff80fc() == 0) {
        return;
    }
    func_02003760(arg0);
}
