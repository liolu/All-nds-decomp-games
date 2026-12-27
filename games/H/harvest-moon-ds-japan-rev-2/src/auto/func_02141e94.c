/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02141c54();                            /* extern */
s32 func_02141d64(); /* extern */

void func_02141e94(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (func_02141d64() <= 0) {
        return;
    }
    do {
        func_02141c54();
    } while (func_02141d64(arg0, arg1, arg2, arg3) > 0);
}
