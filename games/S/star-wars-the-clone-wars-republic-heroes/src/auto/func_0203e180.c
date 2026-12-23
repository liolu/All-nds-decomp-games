/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02067d5c();                  /* extern */
extern M2C_UNK data_020ba100;

void func_0203e180(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8) = (s32) (func_02067d5c(&data_020ba100, 0x3C) + 0x78);
}
