/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201bbb0();                                /* extern */
s32 func_020af4dc();                                /* extern */

s32 func_020af520(s32 arg0) {
    if (func_020af4dc() == 0) {
        return 0;
    }
    return (arg0 * 0xC) + (func_0201bbb0() + 0x242C);
}
