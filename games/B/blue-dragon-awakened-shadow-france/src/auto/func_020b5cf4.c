#include "m2c.h"

s32 func_020bf2cc();                          /* extern */
s32 func_020bf738();                          /* extern */
s32 func_020c0f14();                          /* extern */

s32 func_020b5cf4(s32 arg0, void *arg1) {
    if ((arg1 == NULL) || (func_020bf738(arg1) == 0) || (M2C_FIELD(arg1, u8 *, 0x74) & 0x20) || (func_020c0f14(arg1) != 0) ||
        (func_020bf2cc(arg1) != 0)) {
        return 0;
    }
    return 1;
}
