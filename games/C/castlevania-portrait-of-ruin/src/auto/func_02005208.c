/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02004ad4();                            /* extern */
M2C_UNK func_02004b90();                            /* extern */

void func_02005208(s32 arg0, s32 arg1, s32 arg2) {
    if (arg2 < 0) {
        func_02004b90();
        return;
    }
    func_02004ad4();
}
