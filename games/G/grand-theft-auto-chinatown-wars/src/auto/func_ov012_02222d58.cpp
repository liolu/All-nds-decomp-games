/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
M2C_UNK _s32_div_f(...);                       
s32 func_020b3a6c(...);                       
s32 func_020b3a90(...);                       
extern M2C_UNK data_021ebff0;

void func_ov012_02222d58(s8 *arg0) {
    M2C_FIELD(arg0, s32 *, 0x54) = (s32) (((s32) (func_020b3a6c(&data_021ebff0)) % (s32) (5)));
    M2C_FIELD(arg0, s32 *, 0x58) = (s32) ((s32) (func_020b3a90(&data_021ebff0) * M2C_FIELD(arg0, s32 *, 0x54)));
}
}
