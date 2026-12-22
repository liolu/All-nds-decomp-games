/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02011b54();                                /* extern */
s32 func_02012358();                         /* extern */

s32 func_02005c1c(s32 arg0) {
    if (func_02011b54() == 0) {
        return 0;
    }
    return func_02012358(0xD) + ((arg0 + 0x10) << 0xD);
}
