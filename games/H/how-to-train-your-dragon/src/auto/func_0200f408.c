/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_0200ea44();                            /* extern */
s32 func_0200eb60();                           /* extern */
s32 func_0200eb98();                           /* extern */
extern M2C_UNK data_020e8550;
extern M2C_UNK data_020e8568;

void *func_0200f408(void *arg0, s32 *arg1, s32 arg2) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e8550;
    M2C_FIELD(arg0, s8 *, 8)       = 0;
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e8568;
    M2C_FIELD(arg0, s8 *, 0x20)    = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0xFFFFFF;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x30)   = 0;
    M2C_FIELD(arg0, s32 *, 0x34)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x3C)   = func_0200eb60(arg1);
    M2C_FIELD(arg0, s32 *, 0x40)   = func_0200eb98(arg1);
    M2C_FIELD(arg0, s8 *, 0x44)    = func_0200ea44(arg1);
    M2C_FIELD(arg0, s32 *, 0x48)   = (s32) *arg1;
    return arg0;
}
