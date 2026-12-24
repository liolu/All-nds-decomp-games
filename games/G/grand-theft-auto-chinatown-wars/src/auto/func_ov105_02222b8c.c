/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abf64();              /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_021ec67c;

void func_ov105_02222b8c(s32 arg0) {
    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_020ac720(&data_021ec67c, arg0 + 0x68, 0x100000);
        func_020abf64(&data_021ec67c, 1);
    }
}
