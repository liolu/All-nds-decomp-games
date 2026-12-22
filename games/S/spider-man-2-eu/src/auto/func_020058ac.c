/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_0215a990;

s32 func_020058ac(void *arg0) {
    if ((M2C_FIELD(data_0215a990, u8 *, 4) != 0) && (M2C_FIELD(arg0, u8 *, 5) != 0)) {
        return 1;
    }
    return 0;
}
