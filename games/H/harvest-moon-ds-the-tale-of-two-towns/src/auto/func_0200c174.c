/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02041be0;

u8 func_0200c174(void) {
    if (M2C_FIELD(&data_02041be0, s8 *, 9) == 1) {
        return (u8) (M2C_FIELD(&data_02041be0, s8 *, 7) + 0x18);
    }
    return (u8) M2C_FIELD(&data_02041be0, s8 *, 7);
}
