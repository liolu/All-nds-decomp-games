/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021fca00;
extern M2C_UNK data_021fca20;

void func_021402c0(void) {
    M2C_FIELD(M2C_FIELD(&data_021fca00, void **, 0x1C), s16 *, 0x4B0) = 1;
    M2C_FIELD(&data_021fca20, u8 *, 6) = (u8) M2C_FIELD(M2C_FIELD(&data_021fca00, void **, 0x1C), u8 *, 0x4B4);
    M2C_FIELD(&data_021fca20, s8 *, 4) = 5;
}
