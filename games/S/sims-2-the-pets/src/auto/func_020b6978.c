/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020b6844();                                /* extern */
s32 func_020b6960();                                /* extern */

s32 func_020b6978(void) {
    if ((func_020b6844() != 0) && (func_020b6960() == 0)) {
        return 1;
    }
    return 0;
}
