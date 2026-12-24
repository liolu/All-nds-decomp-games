/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74b8();                             /* extern */
extern M2C_UNK data_021e263c;

void func_020ae0b0(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_021e263c, s32 *, 0x20) = func_020a74b8(arg1);
}
