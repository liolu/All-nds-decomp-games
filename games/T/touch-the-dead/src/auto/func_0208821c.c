/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02087378();                                /* extern */
extern M2C_UNK data_020d1e18;

void func_0208821c(void) {
    M2C_FIELD(&data_020d1e18, s32 *, 0x18) = func_02087378();
}
