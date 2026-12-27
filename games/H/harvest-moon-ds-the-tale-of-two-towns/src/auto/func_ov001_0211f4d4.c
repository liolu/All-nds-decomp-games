/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0211f458();                          /* extern */
extern u8 data_0205a6b0;

s32 func_ov001_0211f4d4(void) {
    if (data_0205a6b0 == func_ov001_0211f458()) {
        return 1;
    }
    return 0;
}
