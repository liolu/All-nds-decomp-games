/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s8 func_02002720();                                 /* extern */
s8 func_0200272c();                                 /* extern */
extern M2C_UNK data_020afe74;

void func_0200be98(void *arg0) {
    M2C_FIELD(&data_020afe74, s8 *, 2) = func_02002720();
    M2C_FIELD(&data_020afe74, s8 *, 0) = func_0200272c();
    M2C_FIELD(arg0, s32 *, 0x30)       = -1;
}
