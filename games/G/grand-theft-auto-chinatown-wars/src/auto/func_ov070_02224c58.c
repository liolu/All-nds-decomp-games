/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov070_02224a58();                          /* extern */

s32 func_ov070_02224c58(void *arg0) {
    if ((func_ov070_02224a58() != 0) && (M2C_FIELD(arg0, u8 *, 0x30) != 0)) {
        return 1;
    }
    return 0;
}
