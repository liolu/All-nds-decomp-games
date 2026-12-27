/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_02101870();                          /* extern */
s32 func_ov001_0212fde0();                       /* extern */

s32 func_ov001_020bda00(void) {
    if (func_ov001_0212fde0(0xDAB) != 0) {
        return 0;
    }
    if (func_ov001_02101870() != 0x19) {
        return 1;
    }
    return 0;
}
