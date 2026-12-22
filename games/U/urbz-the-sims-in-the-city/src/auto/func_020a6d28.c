/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_01ff85c4();           /* extern */
extern s32 data_02148f74;

s32 func_020a6d28(M2C_UNK arg0) {
    if (func_01ff85c4(arg0, data_02148f74, 0x400) == 0) {
        return data_02148f74;
    }
    return 0;
}
