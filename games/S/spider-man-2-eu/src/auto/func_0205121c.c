/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02051280();                     /* extern */
s32 func_02058304();       /* extern */

void func_0205121c(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_02058304(0xE, arg0, 0) == 0) {
        return;
    }
    do {
        func_02051280(arg1);
    } while (func_02058304(0xE, arg0, 0) != 0);
}
