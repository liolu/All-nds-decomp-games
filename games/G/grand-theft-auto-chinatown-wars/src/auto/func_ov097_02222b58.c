/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abdb8();              /* extern */
s32 func_020b780c();                             /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_020b8a88();               /* extern */
extern M2C_UNK data_021ec67c;

void func_ov097_02222b58(s32 arg0) {
    if (func_020a74d8(arg0 + 0x3C) != 0) {
        func_020b7d30(arg0 + 0x3C, func_020b780c(0x190));
        func_020b8a88(arg0 + 0x3C, 0x28, -1);
    }
    func_020abdb8(&data_021ec67c, 0xB4);
}
