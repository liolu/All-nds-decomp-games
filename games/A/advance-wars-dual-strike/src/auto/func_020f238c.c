/* compiler: 1.2/b56 */
#include "m2c.h"

extern u16 *data_0218c974;

s32 func_020f238c(void) {
    if (!(*data_0218c974 & 2)) {
        return 1;
    }
    return 0;
}
