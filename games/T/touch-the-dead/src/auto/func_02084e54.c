/* compiler: 1.2/sp3 -thumb */
#include "m2c.h"

s32 func_02084d40();     /* extern */

s32 func_02084e54(M2C_UNK arg0, s32 arg1) {
    if (func_02084d40(arg0, 0xFF, arg1, 1, 0) == 0) {
        return 1;
    }
    return 0;
}
