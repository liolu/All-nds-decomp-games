/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020170a4();                         /* extern */
s32 func_020a6f30();                       /* extern */
extern M2C_UNK data_021ec67c;

void func_ov018_0222272c(s32 arg0) {
    if (func_020a6f30(&data_021ec67c) != 0) {
        func_020170a4(0);
    }
    func_02016c80(arg0 + 0x8C);
}
