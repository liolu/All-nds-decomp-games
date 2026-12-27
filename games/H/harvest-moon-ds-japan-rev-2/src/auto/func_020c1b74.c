/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c1c04();                             /* extern */
s32 func_020c1fc4();                    /* extern */
extern s32 data_021c237c;

s32 func_020c1b74(M2C_UNK arg0) {
    if (func_020c1fc4(func_020c1c04(data_021c237c), arg0) != 0) {
        return 1;
    }
    return 0;
}
