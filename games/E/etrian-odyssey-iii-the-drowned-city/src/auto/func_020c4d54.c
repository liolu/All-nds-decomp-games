/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_020c463c();                               /* extern */

s32 func_020c4d54(void) {
    if (*func_020c463c() == 0xC) {
        return 1;
    }
    return 0;
}
