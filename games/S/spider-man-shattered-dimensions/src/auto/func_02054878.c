/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_021331ac;

void func_02054878(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0) = (u8) M2C_FIELD(&data_021331ac, u8 *, 0xC);
    M2C_FIELD(arg0, u8 *, 1) = (u8) M2C_FIELD(&data_021331ac, u8 *, 0xD);
    M2C_FIELD(arg0, u8 *, 2) = (u8) M2C_FIELD(&data_021331ac, u8 *, 0xE);
    M2C_FIELD(arg0, u8 *, 3) = (u8) M2C_FIELD(&data_021331ac, u8 *, 0xF);
}
