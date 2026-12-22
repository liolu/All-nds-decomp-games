/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02000e68();                                /* extern */
extern void *data_0215a990;

s32 func_02005864(void) {
    if ((M2C_FIELD(data_0215a990, u8 *, 4) != 0) && (func_02000e68() != 0)) {
        return 1;
    }
    return 0;
}
