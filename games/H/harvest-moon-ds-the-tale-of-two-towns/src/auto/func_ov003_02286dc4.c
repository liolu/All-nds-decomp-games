/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_02285300();                          /* extern */
s32 func_ov003_022857c4();                          /* extern */

s32 func_ov003_02286dc4(void) {
    if (func_ov003_02285300() == 0) {
        return 1;
    }
    return func_ov003_022857c4();
}
