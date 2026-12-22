/* compiler: 1.2/b56 */
#include "m2c.h"

extern M2C_UNK data_02141b20;

void func_02021360(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 4) == 1) {
        M2C_FIELD(&data_02141b20, u16 *, 0xFC) = (u16) (M2C_FIELD(&data_02141b20, u16 *, 0xFC) | 0x1000);
        return;
    }
    M2C_FIELD(&data_02141b20, u16 *, 0xFC) = (u16) (M2C_FIELD(&data_02141b20, u16 *, 0xFC) & ~0x1000);
}
