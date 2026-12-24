/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
M2C_UNK func_020a71f4();                 /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b785c();                 /* extern */
M2C_UNK func_020b7bc4();                 /* extern */
M2C_UNK func_020b7cc0();                 /* extern */
M2C_UNK func_020b8824();                 /* extern */
M2C_UNK func_020b8bfc();                 /* extern */
M2C_UNK func_ov063_02229d34();                /* extern */

s32 func_ov063_02229cd0(void *arg0, s32 arg1, s32 arg2) {
    if (func_020a74d8(arg1) == 0) {
        return 0;
    }
    if (func_020a6f30(arg1) == 0) {
        return 0;
    }
    func_020b785c(arg0, arg1);
    func_020b8824(arg0, arg2);
    func_020a71f4(arg0, 0);
    func_020b8bfc(arg0, 0x3C);
    func_020b7bc4(arg0, 1);
    func_020b7cc0(arg0, 0xFF);
    M2C_FIELD(arg0, s8 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x15) = 0;
    func_ov063_02229d34(arg0);
    return 1;
}
