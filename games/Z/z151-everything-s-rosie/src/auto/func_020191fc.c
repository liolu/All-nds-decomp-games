/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020d0c();              /* extern */
extern M2C_UNK data_0206ce4c;

s32 func_020191fc(s32 arg0, M2C_UNK arg1) {
    if (func_02020d0c(arg1, &data_0206ce4c) != 0) {
        return arg0 + 0xC;
    }
    return 0;
}
