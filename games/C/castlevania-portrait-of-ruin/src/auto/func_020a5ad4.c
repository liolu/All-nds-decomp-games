/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020a00a4();           /* extern */

s32 func_020a5ad4(s32 arg0) {
    if (func_020a00a4(5, (arg0 << 8) & 0x7F00, 0) >= 0) {
        return 1;
    }
    return 0;
}
