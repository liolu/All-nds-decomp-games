/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201bbb0();                                /* extern */
s32 func_020af7f8();                                /* extern */

s32 func_020af808(s32 arg0) {
    if (func_020af7f8() == 0) {
        return 0;
    }
    return (arg0 * 0xC) + (func_0201bbb0() + 0x26FC);
}
