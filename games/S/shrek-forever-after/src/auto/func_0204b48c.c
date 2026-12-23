/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02048dcc();                                /* extern */

void func_0204b48c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x24) = func_02048dcc();
    M2C_FIELD(arg0, s32 *, 0x10) = 0x1000;
    M2C_FIELD(arg0, s8 *, 0x14)  = 1;
    M2C_FIELD(arg0, s8 *, 0x15)  = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0x544;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
}
