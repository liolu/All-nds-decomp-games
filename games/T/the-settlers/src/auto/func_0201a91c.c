/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0201a91c(void *arg0) {
    s32 *temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 **, 4);
    if (temp_r1 != NULL) {
        M2C_FIELD(arg0, s32 **, 0xC) = temp_r1;
        return *M2C_FIELD(arg0, s32 **, 4);
    }
    return 0;
}
