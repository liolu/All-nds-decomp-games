/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020afd30();                                /* extern */
s32 func_020afe4c();                                /* extern */

s32 func_020afe64(void) {
    if ((func_020afd30() != 0) && (func_020afe4c() == 0)) {
        return 1;
    }
    return 0;
}
