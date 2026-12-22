/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201bbb0();                                /* extern */
s32 func_020aec00();                                /* extern */

s32 func_020aec78(s32 arg0) {
    if (func_020aec00() == 0) {
        return 0;
    }
    return (arg0 * 0xC) + (func_0201bbb0() + 0x215C);
}
