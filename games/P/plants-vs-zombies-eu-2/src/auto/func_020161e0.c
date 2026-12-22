/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_02101c90;

void func_020161e0(void) {
    M2C_FIELD(M2C_FIELD(&data_02101c90, void **, 0x1C), s16 *, 0x4B0) = 1;
    M2C_FIELD(&data_02101c90, u8 *, 0x26) = (u8) M2C_FIELD(M2C_FIELD(&data_02101c90, void **, 0x1C), u8 *, 0x4B4);
    M2C_FIELD(&data_02101c90, s8 *, 0x24) = 5;
}
