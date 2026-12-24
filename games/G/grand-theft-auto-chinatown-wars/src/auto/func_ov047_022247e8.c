/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov047_022252ac();           /* extern */

void func_ov047_022247e8(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x264) == 0) {
        func_ov047_022252ac(arg0, 1);
        M2C_FIELD(arg0, u8 *, 0x264) = 1U;
    }
}
