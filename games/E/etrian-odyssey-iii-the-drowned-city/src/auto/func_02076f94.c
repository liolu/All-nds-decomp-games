/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_02118cc8;

void func_02076f94(s32 arg0) {
    M2C_FIELD(M2C_FIELD(&data_02118cc8, void **, 4), s8 *, 0x3B)  = 1;
    M2C_FIELD(M2C_FIELD(&data_02118cc8, void **, 4), s32 *, 0xA8) = arg0;
}
