/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ad194();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov076_02223088(s32 arg0) {
    if (func_020a74d8(arg0 + 0x58) != 0) {
        func_020a72ac(arg0 + 0x58, 0);
    }
    if (func_020a74d8(arg0 + 0x50) != 0) {
        func_020a72ac(arg0 + 0x50, 0);
    }
    func_020ad194(&data_021ec67c);
}
