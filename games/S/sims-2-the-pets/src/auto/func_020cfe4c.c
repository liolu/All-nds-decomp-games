/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020de9ec();                 /* extern */
s32 func_020df15c();                         /* extern */

void func_020cfe4c(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0) >= 0) {
        func_020de9ec(func_020df15c(4), arg0 + 8);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) >= 0) {
        func_020de9ec(func_020df15c(5), arg0 + 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0) = -1;
    M2C_FIELD(arg0, s32 *, 4) = -1;
}
