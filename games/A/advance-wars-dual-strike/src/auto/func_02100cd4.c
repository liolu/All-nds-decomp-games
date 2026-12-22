/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_0218c964;

s32 func_02100cd4(void) {
    if ((M2C_FIELD(&data_0218c964, u8 *, 0) == 1) && (M2C_FIELD(&data_0218c964, s32 *, 4) == 1)) {
        return 1;
    }
    return 0;
}
