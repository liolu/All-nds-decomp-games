/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_021376c4();                          /* extern */

s32 func_ov001_02137798(s32 arg0) {
    if (arg0 >= 4) {
        return 0;
    }
    return func_ov001_021376c4() & (1 << arg0);
}
