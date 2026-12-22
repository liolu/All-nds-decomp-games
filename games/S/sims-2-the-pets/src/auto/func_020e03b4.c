/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020e3d80();                                /* extern */
extern s32 data_0214c2e0;

s32 func_020e03b4(void) {
    if (data_0214c2e0 == 0) {
        return 1;
    }
    return func_020e3d80();
}
