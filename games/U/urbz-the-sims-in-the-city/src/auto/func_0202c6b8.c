/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02000df0();                          /* extern */
s32 func_02068d9c();                          /* extern */

s32 func_0202c6b8(void *arg0, void *arg1) {
    if ((func_02000df0(arg1) != 0) && (M2C_FIELD(arg0, u8 *, 0x30) == 1)) {
        return 0;
    }
    if ((func_02068d9c(arg0) == 0) && (M2C_FIELD(arg1, u16 *, 8) == 0)) {
        return 1;
    }
    if ((func_02068d9c(arg0) == 1) && (M2C_FIELD(arg1, u16 *, 8) == 7) && (M2C_FIELD(arg1, u16 *, 0xA) == 0x23)) {
        return 1;
    }
    return 0;
}
