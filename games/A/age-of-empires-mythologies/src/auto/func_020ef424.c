/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ef3ec();                             /* extern */
extern M2C_UNK data_0214fa8c;

void func_020ef424(void) {
    M2C_FIELD(&data_0214fa8c, s32 *, 4) = func_020ef3ec(M2C_FIELD(&data_0214fa8c, s32 *, 4));
}
