/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02004fa8();                            /* extern */
s32 func_02005098(); /* extern */

void func_020051bc(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_02005098() <= 0) {
        return;
    }
    do {
        func_02004fa8();
    } while (func_02005098(arg0, arg1, arg2, arg3) > 0);
}
