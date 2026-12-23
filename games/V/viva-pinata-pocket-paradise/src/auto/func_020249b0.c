/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200db10();                                /* extern */
extern M2C_UNK data_020bbf14;

void func_020249b0(void) {
    M2C_FIELD(&data_020bbf14, s16 *, 0) = 0;
    if ((func_0200db10() > 0x12750) || (func_0200db10() < 0x3840)) {
        M2C_FIELD(&data_020bbf14, s16 *, 0) = 0x1000;
    }
    M2C_FIELD(&data_020bbf14, s16 *, 2) = (s16) (0x1000 - M2C_FIELD(&data_020bbf14, s16 *, 0));
}
