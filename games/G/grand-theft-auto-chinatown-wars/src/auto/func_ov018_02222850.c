/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020170a4();                         /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov018_02223f20();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov018_02222850(s32 arg0) {
    func_020af454();
    func_ov018_02223f20(arg0);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020170a4(0);
    func_02016c80(arg0 + 0x94);
}
