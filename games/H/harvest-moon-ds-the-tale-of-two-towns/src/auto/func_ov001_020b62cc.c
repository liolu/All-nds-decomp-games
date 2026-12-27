/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020c97f0();                          /* extern */
extern u8 data_0205a6ac;

s32 func_ov001_020b62cc(void) {
    if (data_0205a6ac != 9) {
        return 0;
    }
    if (func_ov001_020c97f0() == 2) {
        return 1;
    }
    return 0;
}
