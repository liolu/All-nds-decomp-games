/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02026078();              /* extern */
extern M2C_UNK data_020e1b84;

s32 func_02023eb8(s32 arg0, M2C_UNK arg1) {
    if (func_02026078(arg1, &data_020e1b84) != 0) {
        return arg0 + 0xC;
    }
    return 0;
}
