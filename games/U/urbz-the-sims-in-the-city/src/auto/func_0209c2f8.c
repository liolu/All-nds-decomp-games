/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0209c35c();                         /* extern */
extern M2C_UNK data_02148f30;

s32 func_0209c2f8(void) {
    if (M2C_FIELD(&data_02148f30, u8 *, 4) == 0xD) {
        return 0;
    }
    if (func_0209c35c(0xD) != 0) {
        return 3;
    }
    if (func_0209c35c(0xE) != 0) {
        return 4;
    }
    return 0;
}
