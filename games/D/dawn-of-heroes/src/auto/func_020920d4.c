/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02090e64();                                /* extern */
extern M2C_UNK data_020c9038;

void func_020920d4(void) {
    M2C_FIELD(&data_020c9038, s32 *, 0x18) = func_02090e64();
}
