/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_0228ed04();                          /* extern */

s32 func_ov003_0228edac(void) {
    if ((func_ov003_0228ed04() & 0x20) == 0x20) {
        return 1;
    }
    return 0;
}
