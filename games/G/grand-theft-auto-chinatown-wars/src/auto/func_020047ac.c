/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02171660;
extern u16 data_021716a0;

s32 func_020047ac(void) {
    return data_021716a0 - M2C_FIELD(&data_02171660, u16 *, 0x34);
}
