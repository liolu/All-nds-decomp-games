/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ac7d0();         /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov093_02222868();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov093_02222f64(s32 arg0) {
    func_020af454();
    func_020ac7d0(&data_021ec67c, 0x100000, 0);
    func_020ada7c(&data_021ec67c, 0, 1);
    func_ov093_02222868(arg0);
}
