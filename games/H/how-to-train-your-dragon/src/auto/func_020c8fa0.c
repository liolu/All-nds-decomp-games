/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020c7e2c();                                /* extern */
extern M2C_UNK data_0210fb98;

void func_020c8fa0(void) {
    M2C_FIELD(&data_0210fb98, s32 *, 0x18) = func_020c7e2c();
}
