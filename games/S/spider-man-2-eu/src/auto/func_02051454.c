/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020514b8();                     /* extern */
s32 func_02058304();       /* extern */

void func_02051454(M2C_UNK arg0) {
    if (func_02058304(0xD, arg0, 0) == 0) {
        return;
    }
    do {
        func_020514b8(1);
    } while (func_02058304(0xD, arg0, 0) != 0);
}
