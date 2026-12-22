/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02000df0();                         /* extern */
u32 func_02068d9c();                                /* extern */

s32 func_02068d40(void *arg0, M2C_UNK arg1) {
    if ((func_02068d9c() >= (u32) M2C_FIELD(arg0, u8 *, 0x2D)) ||
        ((func_02000df0(arg1) != 0) && (M2C_FIELD(arg0, u8 *, 0x30) == 1))) {
        return 0;
    }
    return 1;
}
