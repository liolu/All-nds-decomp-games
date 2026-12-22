/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02000df0();                         /* extern */

s32 func_020163a8(void *arg0, M2C_UNK arg1) {
    if ((func_02000df0(arg1) != 0) && (M2C_FIELD(arg0, u8 *, 0x30) == 1)) {
        return 0;
    }
    return 1;
}
