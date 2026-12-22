/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020255a4();     /* extern */
extern M2C_UNK data_022c5c28;
extern M2C_UNK data_022c5c30;

s32 func_020253c8(M2C_UNK arg0, M2C_UNK arg1) {
    if (func_020255a4(arg0, arg1, &data_022c5c30) != 0) {
        return 1;
    }
    if (func_020255a4(arg0, arg1, &data_022c5c28) != 0) {
        return 2;
    }
    return 0;
}
