/* compiler: 1.2/b56 */
#include "m2c.h"

extern void *data_0218c974;

s32 func_02100cb4(void) {
    if (M2C_FIELD(data_0218c974, u16 *, 4) & 9) {
        return 1;
    }
    return 0;
}
