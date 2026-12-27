/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c2f04();                             /* extern */
s32 func_020c32c4();                    /* extern */
extern s32 data_021c3f7c;

s32 func_020c2e74(M2C_UNK arg0) {
    if (func_020c32c4(func_020c2f04(data_021c3f7c), arg0) != 0) {
        return 1;
    }
    return 0;
}
