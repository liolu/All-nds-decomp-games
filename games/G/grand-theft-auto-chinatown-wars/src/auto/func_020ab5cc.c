/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b32e4();                   /* extern */
M2C_UNK func_020b33e4();              /* extern */
extern M2C_UNK data_021ebff0;

void func_020ab5cc(s32 arg0, s32 arg1) {
    func_020b32e4(&data_021ebff0);
    func_020b33e4(&data_021ebff0, arg1);
}
