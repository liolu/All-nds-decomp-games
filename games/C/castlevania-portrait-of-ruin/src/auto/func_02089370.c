/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020898b4();                                /* extern */

s32 func_02089370(s32 arg0) {
    if (arg0 == 0) {
        return 0;
    }
    if (func_020898b4() == 1) {
        return 1;
    }
    return 0;
}
