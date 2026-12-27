/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0211417c();                          /* extern */
s32 func_ov001_02114218();                          /* extern */
s32 func_ov001_0212fde0();                       /* extern */

s32 func_ov001_020c0f08(void) {
    if ((func_ov001_0211417c() != 0) || (func_ov001_0212fde0(0xDAD) != 0) || (func_ov001_02114218() != 0)) {
        return 0;
    }
    return 1;
}
