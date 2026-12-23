/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02007fe0();                        /* extern */
extern M2C_UNK data_020ec804;

void func_02028d14(void) {
    M2C_FIELD(&data_020ec804, s32 *, 0x18) = func_02007fe0(0x9C4, 0);
}
