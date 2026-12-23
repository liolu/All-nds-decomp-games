/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02085018();                             /* extern */

s32 func_ov003_0215a498(void) {
    if (func_02085018(0x101) != 0) {
        return 4;
    }
    if (func_02085018(0x100) != 0) {
        return 3;
    }
    return 2;
}
