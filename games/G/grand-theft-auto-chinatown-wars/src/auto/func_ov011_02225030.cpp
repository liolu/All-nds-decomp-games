/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK _s32_div_f(...);                       
s32 func_020b39b8(...);                       
s32 func_020b39dc(...);                       
extern M2C_UNK data_021ebff0;

void func_ov011_02225030(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (((s32) (func_020b39b8(&data_021ebff0)) % (s32) (5)));
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) ((s32) (func_020b39dc(&data_021ebff0) * M2C_FIELD(arg0, s32 *, 0x20)));
}
}
