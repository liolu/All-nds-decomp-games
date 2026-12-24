/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ab644();              /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020adaa8();         /* extern */
M2C_UNK func_020ade9c();              /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ec67c;

void func_020170a4(s32 arg0) {
    if (arg0 != 0) {
        func_020ade9c(&data_021ec67c, 1);
        func_020ada7c(&data_021ec67c, 0, 1);
        func_020adaa8(&data_021ec67c, 1, 1);
        func_020ab644(&data_021ebfe3, 0);
        return;
    }
    func_020ade9c(&data_021ec67c, 0);
    func_020ada7c(&data_021ec67c, 1, 1);
    func_020adaa8(&data_021ec67c, 0, 0);
    func_020ab644(&data_021ebfe3, 1);
}
