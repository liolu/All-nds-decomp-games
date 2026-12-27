/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0212fde0();                       /* extern */
extern u8 data_0205a6b0;

s32 func_ov001_020bbc90(void) {
    if ((data_0205a6b0 == 0xA) && (func_ov001_0212fde0(0x531) == 0)) {
        return 1;
    }
    return 0;
}
