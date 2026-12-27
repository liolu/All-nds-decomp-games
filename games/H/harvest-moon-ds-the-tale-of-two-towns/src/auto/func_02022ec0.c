/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0205fdb4;

void func_02022ec0(void) {
    M2C_FIELD(M2C_FIELD(&data_0205fdb4, void **, 0x1C), s16 *, 0x4B0) = 1;
    M2C_FIELD(&data_0205fdb4, u8 *, 0x26) = (u8) M2C_FIELD(M2C_FIELD(&data_0205fdb4, void **, 0x1C), u8 *, 0x4B4);
    M2C_FIELD(&data_0205fdb4, s8 *, 0x24) = 5;
}
