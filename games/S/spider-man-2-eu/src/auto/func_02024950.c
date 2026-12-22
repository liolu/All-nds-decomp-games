/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_01ff80d4();                                /* extern */
s32 func_01ff80fc();                         /* extern */
M2C_UNK func_0202489c();                     /* extern */
M2C_UNK func_020248f4();                     /* extern */

void func_02024950(M2C_UNK arg0) {
    if (func_01ff80d4() != 0) {
        func_020248f4(arg0);
    }
    if (func_01ff80fc(arg0) == 0) {
        return;
    }
    func_0202489c(arg0);
}
