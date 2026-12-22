/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 *func_020c463c();                               /* extern */

s32 func_020c4a64(void) {
    if (*func_020c463c() == 0xA) {
        return 1;
    }
    return 0;
}
